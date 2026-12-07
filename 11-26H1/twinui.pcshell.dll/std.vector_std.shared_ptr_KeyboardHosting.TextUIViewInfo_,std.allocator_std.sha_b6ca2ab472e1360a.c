/*
 * XREFs of ??$_Construct_n@AEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@1@Z
 * Callers:
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::_Construct_n<std::shared_ptr<KeyboardHosting::TextUIViewInfo> * const &,std::shared_ptr<KeyboardHosting::TextUIViewInfo> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _QWORD **a3,
        _QWORD *a4)
{
  __int64 size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // r8
  _QWORD *i; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    size_of = std::_Get_size_of_n<16>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    v10 = v9;
    a1[1] = v9;
    a1[2] = &v9[2 * a2];
    v11 = (_QWORD *)*a4;
    for ( i = *a3; i != v11; i = (_QWORD *)(v13 + 16) )
    {
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v10, i);
      v10 += 2;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v10, (__int64)v10);
    a1[1] = v10;
    v14 = 0LL;
    std::_Tidy_guard<std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>>::~_Tidy_guard<std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>>(&v14);
  }
}
