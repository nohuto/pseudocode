/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800165C0
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1800163C0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180016768 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 * Callees:
 *     ??$_Find_if@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V_lambda_3781055b75e6b122e1251872d49ebd75_@@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@0V_lambda_3781055b75e6b122e1251872d49ebd75_@@@Z @ 0x180017074 (--$_Find_if@PEAV-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMana.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$T@Z @ 0x1801CCAE0 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 */

__int64 *__fastcall HostedApplicationExperienceManager::GetContextForView(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // bl
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]
  _BYTE v13[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]

  v4 = std::_Find_if<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,_lambda_3781055b75e6b122e1251872d49ebd75_>(
         *(_QWORD *)(a1 + 136),
         *(_QWORD *)(a1 + 144));
  if ( v4 == *(_QWORD *)(a1 + 144) )
  {
    v5 = (__int64 *)std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(v13);
    v6 = 1;
  }
  else
  {
    v5 = (__int64 *)std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v11, v4);
    v6 = 2;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v5 )
  {
    v7 = a2[1];
    a2[1] = v5[1];
    v5[1] = v7;
    v8 = *a2;
    *a2 = *v5;
    *v5 = v8;
  }
  v9 = v6 | 4;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  if ( (v9 & 1) != 0 && v14 )
    std::_Ref_count_base::_Decref(v14);
  return a2;
}
