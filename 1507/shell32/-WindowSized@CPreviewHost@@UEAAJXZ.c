/*
 * XREFs of ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x180477980
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180485EE4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::WindowSized(CPreviewHost *this)
{
  unsigned int v2; // ebx
  int i; // edi
  _DWORD *v4; // rax
  int v5; // eax
  CRichPreviewThreadData *Ptr; // rax
  tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( GetClientRect(*((HWND *)this + 8), &v8) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 6);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i) )
      {
        Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
        CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x405u, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
