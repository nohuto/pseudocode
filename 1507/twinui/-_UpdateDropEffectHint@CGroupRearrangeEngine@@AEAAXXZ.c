/*
 * XREFs of ?_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60E8
 * Callers:
 *     ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C (-_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z.c)
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 */

void __fastcall CGroupRearrangeEngine::_UpdateDropEffectHint(CGroupRearrangeEngine *this)
{
  __int64 v1; // rax
  __int64 Groups; // rax
  __int64 v4; // rax
  struct CGridGroup *v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  __int128 v8; // [rsp+70h] [rbp+38h] BYREF
  __int64 v9; // [rsp+80h] [rbp+48h] BYREF
  char v10; // [rsp+88h] [rbp+50h] BYREF

  v1 = *((_QWORD *)this + 15);
  v8 = 0uLL;
  v9 = v1;
  Groups = CTileRearrangeEngine::_GetGroups((__int64)this);
  CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
    Groups,
    (__int64)&v9,
    &v8);
  v9 = *((_QWORD *)this + 16);
  v4 = CTileRearrangeEngine::_GetGroups((__int64)this);
  CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
    v4,
    (__int64)&v9,
    (_QWORD *)&v8 + 1);
  v5 = (struct CGridGroup *)v8;
  if ( v8 == 0 && *(_DWORD *)CTileRearrangeEngine::_GetGroups((__int64)this) > 1u )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 4) + 200LL))(
           *((_QWORD *)this + 4),
           *(_QWORD *)(*((_QWORD *)this + 7) + 240LL),
           1LL,
           0LL,
           &v9) >= 0 )
    {
      v6 = CTileRearrangeEngine::_GetGroups((__int64)this);
      CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        v6,
        (__int64)&v9,
        &v8);
      v5 = (struct CGridGroup *)v8;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 4) + 200LL))(
           *((_QWORD *)this + 4),
           *(_QWORD *)(*((_QWORD *)this + 7) + 240LL),
           0LL,
           0LL,
           &v10) >= 0 )
    {
      v7 = CTileRearrangeEngine::_GetGroups((__int64)this);
      CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        v7,
        (__int64)&v10,
        (_QWORD *)&v8 + 1);
    }
  }
  CGridGroup::SetDropEffectHint(*((CGridGroup **)this + 7), v5, *((struct CGridGroup **)&v8 + 1));
}
