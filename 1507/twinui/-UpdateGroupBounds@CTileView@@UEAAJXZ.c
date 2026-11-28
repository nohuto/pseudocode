/*
 * XREFs of ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?UpdateGroupBounds@CTileView@@WBI@EAAJXZ @ 0x180153C90 (-UpdateGroupBounds@CTileView@@WBI@EAAJXZ.c)
 * Callees:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?CanGroupsUpdateBounds@CGroupRearrangeEngine@@UEAA_NXZ @ 0x18011FE00 (-CanGroupsUpdateBounds@CGroupRearrangeEngine@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_d863f75c27f4f9aad403513c13cac4db_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d863f75c27f4f9aad403513c13cac4db_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC834 (--$s_EnumAdaptor@V_lambda_d863f75c27f4f9aad403513c13cac4db_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

__int64 __fastcall CTileView::UpdateGroupBounds(CTileView *this)
{
  char *v1; // r14
  __int64 v3; // rdi
  bool (__fastcall *v4)(CGroupRearrangeEngine *__hidden); // rsi
  bool CanGroupsUpdateBounds; // al
  void (__fastcall *v6)(__int64, enum DEVICE_SCALE_FACTOR, unsigned int, unsigned int *); // rdi
  __int64 v7; // r14
  int v8; // edx
  void (__fastcall *v9)(CTileView *, unsigned int *); // rdi
  __int64 v11; // rdi
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+38h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp+40h] BYREF
  _QWORD *v17; // [rsp+78h] [rbp+48h] BYREF

  v1 = (char *)this - 8;
  v15 = -2147467259;
  if ( element_cast<CGridContent>(*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 216LL)) )
  {
    v15 = 0;
    v3 = *((_QWORD *)this + 23);
    if ( !v3
      || ((v4 = *(bool (__fastcall **)(CGroupRearrangeEngine *__hidden))(*(_QWORD *)v3 + 96LL),
           v4 != CGroupRearrangeEngine::CanGroupsUpdateBounds)
        ? (CanGroupsUpdateBounds = v4(*((CGroupRearrangeEngine **)this + 23)))
        : (CanGroupsUpdateBounds = CGroupRearrangeEngine::CanGroupsUpdateBounds(*((CGroupRearrangeEngine **)this + 23))),
          CanGroupsUpdateBounds) )
    {
      v6 = *(void (__fastcall **)(__int64, enum DEVICE_SCALE_FACTOR, unsigned int, unsigned int *))(*(_QWORD *)this
                                                                                                  + 64LL);
      if ( v6 == CTileView::BeginUpdate )
        CTileView::BeginUpdate((__int64)this, (enum DEVICE_SCALE_FACTOR)1, 4u, &v14);
      else
        v6((__int64)this, (enum DEVICE_SCALE_FACTOR)1LL, 4u, &v14);
      if ( *((_QWORD *)this + 28) )
      {
        v13[0] = v1;
        v13[1] = &v15;
        v7 = element_cast<CGridContent>(*(_QWORD *)(*(_QWORD *)&v1[16 * *((int *)v1 + 254) + 320] + 216LL));
        v8 = 1;
        v16 = v13;
        v17 = &v16;
        if ( *(_QWORD *)(v7 + 208) )
        {
          v11 = 0LL;
          do
          {
            if ( (unsigned int)v11 >= *(_DWORD *)(v7 + 196) )
              break;
            v12 = *(_QWORD *)(v7 + 208);
            if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
              v8 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d863f75c27f4f9aad403513c13cac4db_>(
                     &v17,
                     v12 + 8 + 24 * v11,
                     v12 + 16 + 24 * v11);
            v11 = (unsigned int)(v11 + 1);
          }
          while ( v8 );
        }
      }
      v9 = *(void (__fastcall **)(CTileView *, unsigned int *))(*(_QWORD *)this + 72LL);
      if ( v9 == CTileView::EndUpdate )
        CTileView::EndUpdate(this, &v14);
      else
        v9(this, &v14);
    }
  }
  return v15;
}
