/*
 * XREFs of ??$_IterateOverNowPlayingSessions@V_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@@YAJPEAUINowPlayingSessionManager@@$$QEAV_lambda_7d6d79e91ede46ae743229ff4c433a5d_@@@Z @ 0x1801F9A00
 * Callers:
 *     ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801FCF18 (-_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator() @ 0x1801FA4F4 (_lambda_7d6d79e91ede46ae743229ff4c433a5d_--operator().c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801FCD84 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall _IterateOverNowPlayingSessions<_lambda_7d6d79e91ede46ae743229ff4c433a5d_>(
        struct INowPlayingSessionManager *a1,
        __int64 a2)
{
  struct INowPlayingSessionManager *v3; // rbx
  int NowPlayingSessionManager; // esi
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 i; // rdi
  __int64 v10; // r15
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned __int64 v15; // [rsp+38h] [rbp-8h]
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  struct INowPlayingSessionManager *v17; // [rsp+90h] [rbp+50h] BYREF
  __int64 v18; // [rsp+98h] [rbp+58h] BYREF

  v17 = a1;
  if ( !a1
    || ((*(void (__fastcall **)(struct INowPlayingSessionManager *))(*(_QWORD *)a1 + 8LL))(a1), (v3 = v17) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    NowPlayingSessionManager = _GetNowPlayingSessionManager(&v17);
    if ( NowPlayingSessionManager < 0 )
      goto LABEL_14;
    v3 = v17;
  }
  NowPlayingSessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, __int64 *))(*(_QWORD *)v3 + 56LL))(
                               v3,
                               &v16,
                               &v18);
  if ( NowPlayingSessionManager >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = v16;
    v6 = v18;
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v12);
    v7 = 0LL;
    v12 = v6;
    v13 = v5;
    v15 = v5;
    do
    {
      if ( (unsigned int)v7 >= v16 )
        break;
      v8 = lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator()(a2, *(_QWORD *)(v18 + 8 * v7));
      v7 = (unsigned int)(v7 + 1);
      NowPlayingSessionManager = v8;
    }
    while ( v8 >= 0 );
    for ( i = 0LL; i < v5; ++i )
    {
      v10 = *(_QWORD *)(v6 + 8 * i);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 16LL))(*(_QWORD *)(v6 + 8 * i));
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v12);
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v12);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)NowPlayingSessionManager;
}
