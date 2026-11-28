/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1800AF190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___ @ 0x1800F86C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ @ 0x180174FA0 (-_Tidy@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_04c86bf6fb22a6870e19559307e006a4___ @ 0x1802D3778 (CGlobalRudeWindowManager--ForEachWindow__lambda_04c86bf6fb22a6870e19559307e006a4___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(CGlobalRudeWindowManager *this)
{
  IUnknown **v2; // rsi
  HRESULT v3; // eax
  int v4; // eax
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 result; // rax
  int v14[2]; // [rsp+20h] [rbp-58h] BYREF
  int v15[6]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v16[56]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char *v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v2 = (IUnknown **)((char *)this - 24);
  v3 = IUnknown_QueryService(
         v2[2],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF6,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v3,
        v14[0]);
    v19 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v19);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF9,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v4,
        v14[0]);
    v21 = 0LL;
    v5 = ppvOut;
    v6 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v7 = v6(v5, &v21);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v7,
        v14[0]);
    std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
    *(_QWORD *)v14 = v15;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___(v8, v21, v14);
    LODWORD(v18) = 0;
    v9 = _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(v16, v2, v15, &v18);
    CGlobalRudeWindowManager::ForEachWindow__lambda_04c86bf6fb22a6870e19559307e006a4___(v2, v9);
    if ( (int)v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v18,
        v14[0]);
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v2, 0LL, 0LL);
    std::vector<Geometry::CRect>::_Tidy(v15);
    v11 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x128,
                     (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                     v10);
    return (unsigned int)v18;
  }
  return result;
}
