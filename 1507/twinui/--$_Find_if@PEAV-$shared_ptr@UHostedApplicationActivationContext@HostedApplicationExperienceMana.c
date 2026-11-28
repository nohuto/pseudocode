/*
 * XREFs of ??$_Find_if@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V_lambda_3781055b75e6b122e1251872d49ebd75_@@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@0V_lambda_3781055b75e6b122e1251872d49ebd75_@@@Z @ 0x180017074
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800165C0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Find_if<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,_lambda_3781055b75e6b122e1251872d49ebd75_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rsi
  _QWORD *v5; // r14
  bool v6; // bl
  std::_Ref_count_base *v7; // rcx
  _BYTE v9[64]; // [rsp+28h] [rbp-40h] BYREF
  char v10; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h]

  v12 = a3;
  for ( i = a1; i != a2; i += 16LL )
  {
    v5 = (_QWORD *)std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v9, i);
    v11 = v5;
    v6 = *(_QWORD *)(*v5 + 40LL)
      && (*(int (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)(*v5 + 40LL) + 72LL))(
           *(_QWORD *)(*v5 + 40LL),
           v12,
           &v10) >= 0
      && v10;
    v7 = (std::_Ref_count_base *)v5[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    if ( v6 )
      break;
  }
  return i;
}
