/*
 * XREFs of ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FDC8
 * Callers:
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1804701EC (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180540364 (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*a1)(
           *a1,
           &GUID_00000109_0000_0000_c000_000000000046,
           a3);
}
