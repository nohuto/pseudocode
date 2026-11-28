/*
 * XREFs of ?IsWindowCloaked@CSingleViewShellExperience@@AEAA_NPEAUHWND__@@@Z @ 0x180018A90
 * Callers:
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x180018CD4 (-RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180250FFC (-IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall CSingleViewShellExperience::IsWindowCloaked(CSingleViewShellExperience *this, HWND a2)
{
  char v2; // bl
  HRESULT WindowAttribute; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSingleViewShellExperience *pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = this;
  v2 = 1;
  if ( a2 )
  {
    LODWORD(pvAttribute) = 0;
    WindowAttribute = DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u);
    if ( WindowAttribute < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x417,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)WindowAttribute,
        v5);
    else
      return (_DWORD)pvAttribute != 0;
  }
  return v2;
}
