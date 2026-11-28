/*
 * XREFs of RevokeFromGIT @ 0x1800A593C
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800790B0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180079260 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180079584 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x180385F94 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18040A2D0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 *     ?Release@CCopyThread@@UEAAKXZ @ 0x1804805D0 (-Release@CCopyThread@@UEAAKXZ.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x180498C4C (--1CSendToMenu@@EEAA@XZ.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180498F20 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall RevokeFromGIT(unsigned int a1)
{
  LPVOID v2; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v2) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
