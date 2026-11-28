/*
 * XREFs of ?OnViewCreated@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265AB0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewCreated(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  void (__fastcall ***v5)(_QWORD, struct CSingleViewShellExperience *); // rdi
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
    TlgWrite(v4, &unk_180621E12, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = (void (__fastcall ***)(_QWORD, struct CSingleViewShellExperience *))*((_QWORD *)this + 32);
  if ( v5 )
    (**v5)(v5, a2);
  return 0LL;
}
