/*
 * XREFs of _IsStarQuery @ 0x1804FAA20
 * Callers:
 *     IsEqualCondition @ 0x1804FA7B8 (IsEqualCondition.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

_BOOL8 __fastcall IsStarQuery(__int64 a1)
{
  BOOL v2; // esi
  int v4; // [rsp+40h] [rbp+8h] BYREF
  struct IEnumUnknown *v5; // [rsp+48h] [rbp+10h] BYREF
  void *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v4) >= 0
    && !v4
    && (*(int (__fastcall **)(__int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)a1 + 72LL))(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v5) >= 0 )
  {
    v2 = SHNextObjectFromEnumUnknown(v5, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v6) != 0;
    SafeRelease<IShellItemArray>((__int64 *)&v6);
    ((void (__fastcall *)(struct IEnumUnknown *))v5->lpVtbl->Release)(v5);
  }
  return v2;
}
