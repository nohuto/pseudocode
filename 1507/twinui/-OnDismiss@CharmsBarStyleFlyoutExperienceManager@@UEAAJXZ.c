/*
 * XREFs of ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x180265670
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnDismiss(CharmsBarStyleFlyoutExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180621CCF, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = CSingleViewShellExperience::Hide((__int64)this + 40, 0LL);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x21A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
