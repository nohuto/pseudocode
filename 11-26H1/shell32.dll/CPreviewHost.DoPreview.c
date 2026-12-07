/*
 * XREFs of ?DoPreview@CPreviewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CPreviewHost::DoPreview(CPreviewHost *this)
{
  __int64 v1; // rdx
  signed int result; // eax
  HWND v3; // rcx

  v1 = *((_QWORD *)this + 6);
  result = -2147418113;
  if ( v1 )
  {
    v3 = *(HWND *)(v1 + 40);
    if ( v3 )
    {
      if ( PostMessageW(v3, 0x403u, 0LL, 0LL) )
      {
        return 0;
      }
      else
      {
        return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
