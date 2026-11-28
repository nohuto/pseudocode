/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180080358
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18007FF8C (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800847BC (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180084938 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, char a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v9; // rdi
  int Instance; // ebx
  int v11; // edi
  __int64 v12; // rbx
  unsigned int EnumFlags; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+50h] [rbp-68h] BYREF
  __int64 v16; // [rsp+70h] [rbp-48h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1352) )
  {
    *a5 = 0LL;
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 720)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 720),
                           0LL,
                           &BHID_CollectionFactory,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 1296);
    v16 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 264LL))(
                 v9,
                 &GUID_71233fa0_8b30_45bb_8275_d4106df98734,
                 &v16);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v15, 1u, 0);
      *(_DWORD *)(a1 + 792) &= ~0x10u;
      v11 = a2 & 1;
      *(_DWORD *)(a1 + 792) |= 16 * (*(_BYTE *)&v15 & 1);
      if ( (a2 & 8) != 0 )
        v11 |= 2u;
      if ( (unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
        v11 |= 4u;
      v12 = v16;
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 528),
                   v12,
                   *(_QWORD *)(a1 + 952),
                   a3,
                   a4,
                   v11,
                   EnumFlags,
                   *(_DWORD *)(a1 + 1116),
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  }
  return (unsigned int)Instance;
}
