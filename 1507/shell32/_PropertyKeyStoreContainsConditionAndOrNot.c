/*
 * XREFs of _PropertyKeyStoreContainsConditionAndOrNot @ 0x1804FAB4C
 * Callers:
 *     _PropertyKeyStoreContainsCondition @ 0x1804FAAC8 (_PropertyKeyStoreContainsCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _PropertyKeyStoreContainsCondition @ 0x1804FAAC8 (_PropertyKeyStoreContainsCondition.c)
 */

__int64 __fastcall PropertyKeyStoreContainsConditionAndOrNot(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  int v4; // esi
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  struct IEnumUnknown *v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)a1 + 72LL))(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    v4 = 0;
    do
    {
      if ( !v3 )
        break;
      if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v6) < 0 )
      {
        v4 = 1;
      }
      else
      {
        v3 = PropertyKeyStoreContainsCondition((__int64)v6, a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    while ( !v4 );
    ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
  }
  return v3;
}
