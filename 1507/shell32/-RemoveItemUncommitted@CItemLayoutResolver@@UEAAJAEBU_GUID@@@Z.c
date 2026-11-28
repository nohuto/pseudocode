/*
 * XREFs of ?RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C7F80
 * Callers:
 *     ?RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C4A00 (-RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContainsKey@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C6CDC (-ContainsKey@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDef.c)
 *     ?DeleteItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C6D18 (-DeleteItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefa.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8D64 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8DB4 (-_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CItemLayoutResolver::RemoveItemUncommitted(CItemLayoutResolver *this, const struct _GUID *a2)
{
  __int64 v2; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_QWORD *)this + 5);
  memset(SecuritySet, 0, sizeof(SecuritySet));
  if ( (*(unsigned int (__fastcall **)(__int64, const struct _GUID *, BOOL *))(*(_QWORD *)v2 + 112LL))(
         v2,
         a2,
         SecuritySet) )
  {
    return 0LL;
  }
  v6 = CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 135LL;
    goto LABEL_18;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 216LL))(*((_QWORD *)this + 5));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 136LL;
    goto LABEL_18;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *, BOOL *))(**((_QWORD **)this + 5) + 112LL))(
         *((_QWORD *)this + 5),
         a2,
         SecuritySet) )
  {
    *(__m128i *)SecuritySet = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 5) + 160LL))(
         *((_QWORD *)this + 5),
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 145LL;
    goto LABEL_18;
  }
  v9 = *(_QWORD *)this;
  v13[0] = 0LL;
  v13[1] = 0LL;
  v6 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, BOOL *, _QWORD *))(v9 + 328))(this, SecuritySet, v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 148LL;
    goto LABEL_18;
  }
  if ( (int)CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              (__int64)this + 208,
              (__int64)a2) >= 0 )
  {
    v10 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
            (__int64)this + 208,
            (__int64)a2);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        153LL,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v10);
  }
  v6 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 156LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v6);
    v11 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v11);
    return v7;
  }
  return 0;
}
