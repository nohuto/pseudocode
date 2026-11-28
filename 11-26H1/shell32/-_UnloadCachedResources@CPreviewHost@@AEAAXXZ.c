/*
 * XREFs of ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1801EDCA4
 * Callers:
 *     ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18019BA60 (-MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1801DC7EC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18022D600 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::_UnloadCachedResources(CPreviewHost *this)
{
  _DWORD *v1; // rax
  int v3; // ebx
  INT_PTR v4; // rsi
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v6; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = *v1 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        if ( DPA_GetPtr(*((HDPA *)this + 7), v4) )
        {
          if ( *((PVOID *)this + 6) != DPA_GetPtr(*((HDPA *)this + 7), v4) )
          {
            Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), v4);
            CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
            v6 = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), v4);
            CRichPreviewThreadData::Release(v6);
            DPA_DeletePtr(*((HDPA *)this + 7), v3);
          }
        }
        --v4;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
}
