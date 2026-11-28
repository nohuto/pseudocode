/*
 * XREFs of SHGetItemArrayOfSelection @ 0x1804EE774
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802378A4 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18023AF8C (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023B55C (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall SHGetItemArrayOfSelection(IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  int CurrentView; // ebx
  void **v9; // rcx
  int v10; // eax
  int v11; // esi
  int v12; // esi
  void *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+28h] BYREF
  void *v16; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v15 = 0;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v15) < 0 || !v15 )
  {
    v14[0] = 0LL;
    CurrentView = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, v14);
    if ( CurrentView >= 0 )
    {
      if ( (a3 & 0x10) != 0
        && (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v14[0] + 56LL))(v14[0], 1LL, &v16) >= 0
        && (_DWORD)v16 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)v14[0] + 64LL))(
                v14[0],
                2147483649LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
LABEL_23:
        CurrentView = v10;
        goto LABEL_25;
      }
      v11 = a3 & 0xF;
      if ( !v11 )
      {
        CurrentView = -2147467259;
        goto LABEL_25;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)v14[0] + 40LL))(
                v14[0],
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
        goto LABEL_23;
      }
      if ( v12 == 1 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)v14[0] + 64LL))(
                v14[0],
                2147483650LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
        goto LABEL_23;
      }
      CurrentView = -2147024809;
    }
LABEL_25:
    v9 = v14;
LABEL_26:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
    return (unsigned int)CurrentView;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v16 = 0LL;
    CurrentView = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v16);
    if ( CurrentView >= 0 )
      CurrentView = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)v16 + 40LL))(
                      v16,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      a4);
    v9 = &v16;
    goto LABEL_26;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
}
