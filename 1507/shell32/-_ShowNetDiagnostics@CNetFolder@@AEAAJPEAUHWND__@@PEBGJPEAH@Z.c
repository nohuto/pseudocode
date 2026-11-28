/*
 * XREFs of ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x180307A44
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 */

__int64 __fastcall CNetFolder::_ShowNetDiagnostics(
        CNetFolder *this,
        HWND a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  HRESULT Instance; // esi
  __int64 v9; // rdx
  __int64 v10; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v13[528]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0;
  Instance = CoCreateInstance(
               &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
               0LL,
               1u,
               &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 32LL))(
            *(_QWORD *)SecuritySet,
            a4,
            a3) )
    {
      Instance = PathGetComputerName(a3, v9, v13, 260LL);
      if ( Instance >= 0 )
      {
        v10 = *(_QWORD *)SecuritySet;
        *a5 = 1;
        Instance = (*(__int64 (__fastcall **)(__int64, HWND, _BYTE *, const unsigned __int16 *, unsigned int))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     a2,
                     v13,
                     a3,
                     a4);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
