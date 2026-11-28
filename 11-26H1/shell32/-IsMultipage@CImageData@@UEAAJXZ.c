/*
 * XREFs of ?IsMultipage@CImageData@@UEAAJXZ @ 0x180455F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsMultipage(CImageData *this)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( !*((_DWORD *)this + 32) )
    return *((_DWORD *)this + 40) <= 1u;
  return result;
}
