/*
 * XREFs of ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x1804A4240
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1801DC7EC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

signed int __fastcall CPreviewHost::WindowSized(CPreviewHost *this)
{
  HWND v2; // rcx
  int i; // ebx
  struct _DPA *v4; // rcx
  int v5; // eax
  CRichPreviewThreadData *Ptr; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 9);
  Rect = 0LL;
  if ( !GetClientRect(v2, &Rect) )
    return ResultFromKnownLastError();
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 7);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    if ( DPA_GetPtr(v4, i) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), i);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x405u, 0LL, 0LL);
    }
  }
  return 0;
}
