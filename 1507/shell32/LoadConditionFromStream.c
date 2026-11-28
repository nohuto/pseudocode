/*
 * XREFs of LoadConditionFromStream @ 0x180556EEC
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180520DA0 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_LoadKnownImplFromStream @ 0x180556C88 (IUnknown_LoadKnownImplFromStream.c)
 */

__int64 __fastcall LoadConditionFromStream(IStream *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v5; // esi
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v5 = IUnknown_LoadKnownImplFromStream(a1, a2, (__int64)a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
