/*
 * XREFs of ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F500C
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801F4330 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1801F47F0 (-_FixFinalContent@CAutoplayDialog@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1801ED2E0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801F5748 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     WPP_SF_DD @ 0x1801F738C (WPP_SF_DD.c)
 */

__int64 __fastcall CAutoplayDialog::_OnNewContentType(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  struct IAutoplayContentHandler **v5; // r14
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 7), a2, a3, (unsigned int)a2, *((_DWORD *)this + 88));
  }
  *((_DWORD *)this + 88) |= v3;
  CAutoPlayHandlerChooser::AppendID(this, 0LL, *((_DWORD *)this + 88));
  v5 = (struct IAutoplayContentHandler **)((char *)this + 416);
  v6 = *((_QWORD *)this + 52);
  if ( v6 )
  {
    *((_DWORD *)this + 88) |= 0x100u;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
      v6,
      *((unsigned int *)this + 88),
      *((_QWORD *)this + 42));
    v7 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v5, 0);
    if ( v7 < 0 )
    {
      v8 = 879LL;
      goto LABEL_12;
    }
  }
  else if ( CoCreateInstance(
              &CLSID_AutoplayContentHandler,
              0LL,
              3u,
              &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
              (LPVOID *)this + 52) >= 0
         && (*(int (__fastcall **)(struct IAutoplayContentHandler *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 24LL))(
              *v5,
              v3,
              *((_QWORD *)this + 42)) >= 0 )
  {
    v7 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v5, 0);
    if ( v7 < 0 )
    {
      v8 = 868LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  return 1LL;
}
