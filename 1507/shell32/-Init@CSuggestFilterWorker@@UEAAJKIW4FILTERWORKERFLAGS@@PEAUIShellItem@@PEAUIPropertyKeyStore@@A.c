/*
 * XREFs of ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x18030B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CSuggestFilterWorker::Init(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT result; // eax
  HDPA v10; // rax

  *(_DWORD *)(a1 + 92) = a2;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 120) = a6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a7 + 16);
  result = CMarshaledInterface::Marshal(a1 + 152, (__int64)&GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, a1 + 8, 1);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 112) = a8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v10 = g_pfn_DPA_Create(64);
    *(_QWORD *)(a1 + 160) = v10;
    if ( v10 )
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 104));
    else
      return -2147024882;
  }
  return result;
}
