/*
 * XREFs of SHELL32_IconOverlayManagerInit @ 0x1800B6E80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_IconOverlayManagerInit(struct IUnknown *a1)
{
  unsigned int v1; // esi
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( qword_180717308 )
    return 1;
  if ( CFSIconOverlayManager::CreateInstance(a1, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &v3) >= 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180717308, (signed __int64)v3, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( qword_180717308 )
    return 1;
  return v1;
}
