/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800431C4
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180042FC8 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ @ 0x180043338 (-_UpdateEnumerationFlags@CDefView@@AEAAXXZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800433A8 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800434A8 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // ebx
  int v11; // edi
  unsigned int EnumFlags; // eax
  int v13; // r8d
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1440) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 816)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 816),
                           0LL,
                           &BHID_CollectionFactory,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v15 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1384) + 264LL))(
                 *(_QWORD *)(a1 + 1384),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v15);
    if ( Instance >= 0 )
    {
      CDefView::_UpdateEnumerationFlags((CDefView *)a1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      v11 = v10 | 4;
      if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
        v11 = v10;
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      v13 = EnumFlags | 0x20000000;
      if ( (a2 & 0x200) == 0 )
        v13 = EnumFlags;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 624),
                   v15,
                   *(_QWORD *)(a1 + 1048),
                   a3,
                   a4,
                   v11,
                   v13,
                   *(_DWORD *)(a1 + 1240),
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Instance;
}
