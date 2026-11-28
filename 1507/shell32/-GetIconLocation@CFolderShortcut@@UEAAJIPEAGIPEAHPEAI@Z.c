/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18034DC70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FF84 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6)
{
  int LinkQI; // esi
  void *v11; // [rsp+30h] [rbp-58h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 40),
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v11);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned __int16 *, _QWORD, __int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               a3,
               a4,
               a5,
               a6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)LinkQI;
}
