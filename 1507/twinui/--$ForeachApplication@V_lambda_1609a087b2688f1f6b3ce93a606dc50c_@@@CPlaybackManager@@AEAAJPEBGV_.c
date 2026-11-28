/*
 * XREFs of ??$ForeachApplication@V_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@CPlaybackManager@@AEAAJPEBGV_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@Z @ 0x18013A518
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180054040 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x1801B74C8 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z.c)
 * Callees:
 *     _lambda_1609a087b2688f1f6b3ce93a606dc50c_::operator() @ 0x1800542E0 (_lambda_1609a087b2688f1f6b3ce93a606dc50c_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication<_lambda_1609a087b2688f1f6b3ce93a606dc50c_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rdi
  int i; // ebx
  unsigned int v7; // esi
  CEnumerableObjectCollection *v8; // rdi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+20h] BYREF
  CEnumerableObjectCollection *v12; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 160);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  i = (*(__int64 (__fastcall **)(__int64, __int64, CEnumerableObjectCollection **))(*(_QWORD *)v3 + 40LL))(v3, a2, &v12);
  if ( i >= 0 )
  {
    v7 = 0;
    for ( i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                v12,
                &v11); i >= 0; ++v7 )
    {
      if ( v7 >= v11 )
        break;
      v10[0] = 0LL;
      v8 = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
      i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
            v8,
            v7,
            &GUID_8b14e88b_5663_4caf_b196_c31479262831,
            v10);
      if ( i >= 0 )
        i = lambda_1609a087b2688f1f6b3ce93a606dc50c_::operator()(a3, v10[0]);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  return (unsigned int)i;
}
