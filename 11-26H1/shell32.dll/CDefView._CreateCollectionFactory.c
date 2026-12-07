/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // ebx
  int v11; // edi
  int EnumFlags; // eax
  int v13; // r8d
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF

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
    v19 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1384) + 264LL))(
                 *(_QWORD *)(a1 + 1384),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v19);
    if ( Instance >= 0 )
    {
      CDefView::_UpdateEnumerationFlags((CDefView *)a1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
      {
        v10 = a2 & 1;
      }
      v11 = v10 | 4;
      if ( !CDefView::_CachedIsCustomizable((CDefView *)a1) )
      {
        v11 = v10;
      }
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      v13 = EnumFlags | 0x20000000;
      if ( (a2 & 0x200) == 0 )
      {
        v13 = EnumFlags;
      }
      LODWORD(v18) = *(_DWORD *)(a1 + 1240);
      LODWORD(v17) = v13;
      LODWORD(v16) = v11;
      LODWORD(v15) = a4;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 624),
                   v19,
                   *(_QWORD *)(a1 + 1048),
                   a3,
                   v15,
                   v16,
                   v17,
                   v18,
                   (__int64)&GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   (__int64)a5);
    }
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  return (unsigned int)Instance;
}
