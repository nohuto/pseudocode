/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 *     _lambda_4bc32655909a6fb0b43b5ad3b710c459_::operator() @ 0x1801E2C60 (_lambda_4bc32655909a6fb0b43b5ad3b710c459_--operator().c)
 *     _lambda_61721fa26076f5061c2e6e130b15e197_::operator() @ 0x1801E2D8C (_lambda_61721fa26076f5061c2e6e130b15e197_--operator().c)
 *     _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::operator() @ 0x1801E2EE0 (_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_--operator().c)
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C (_lambda_fa3970137b42e84e76d0fd183012e306_--operator().c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x180020F08 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180021390 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ??$AsWeak@UIAsyncInfo@@@WRL@Microsoft@@YAJPEAUIAsyncInfo@@PEAVWeakRef@01@@Z @ 0x180023224 (--$AsWeak@UIAsyncInfo@@@WRL@Microsoft@@YAJPEAUIAsyncInfo@@PEAVWeakRef@01@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023B04 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023D00 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(__int64 a1, int a2, int a3, __int64 *a4)
{
  int CoreWindowHandleForCurrentThread; // ebx
  bool v5; // bp
  __int64 v8; // rdi
  __int64 v10; // rbx
  __int64 **v11; // r15
  __int64 *v12; // rax
  HWND *v13; // rdx
  __int64 v14; // rdi
  HWND *v15; // rdx
  __int64 (__fastcall *v16)(Windows::Internal::AsyncWindowOperation::CWindowData *__hidden); // rsi
  __int64 *v17; // r15
  int v18; // eax
  __int64 *v19; // [rsp+50h] [rbp+8h] BYREF

  CoreWindowHandleForCurrentThread = a3;
  v5 = (*(_BYTE *)(a1 + 8) & 2) != 0;
  if ( a3 < 0 )
    goto LABEL_5;
  if ( a2 )
    goto LABEL_3;
  v10 = *a4;
  v11 = (__int64 **)(a1 + 24);
  v19 = (__int64 *)(a1 + 24);
  v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v19);
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<IAsyncInfo>(v10, v12);
  if ( CoreWindowHandleForCurrentThread < 0 )
    goto LABEL_5;
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 )
  {
    v17 = *v11;
    if ( *(__int64 **)(v14 + 80) != v17 )
    {
      v19 = v17;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      v19 = *(__int64 **)(v14 + 80);
      *(_QWORD *)(v14 + 80) = v17;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v19);
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_3;
  *(_QWORD *)a1 = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((CallerIdentity *)&v19, v13);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                             (CallerIdentity *)&v19,
                                             v15),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    *(_QWORD *)a1 = v19;
  }
  if ( CoreWindowHandleForCurrentThread < 0 )
  {
    if ( v5 )
      CoreWindowHandleForCurrentThread = 0;
LABEL_3:
    if ( CoreWindowHandleForCurrentThread < 0 || a2 )
      goto LABEL_5;
  }
  if ( !v5 )
  {
    v18 = Windows::Internal::AsyncWindowOperation::EnsureWindowData((Windows::Internal::AsyncWindowOperation *)a1);
    CoreWindowHandleForCurrentThread = v18;
    if ( v18 >= 0 )
      CoreWindowHandleForCurrentThread = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)
                                                                            + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_5:
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 && (CoreWindowHandleForCurrentThread < 0 || a2 == 1) )
  {
    v16 = *(__int64 (__fastcall **)(Windows::Internal::AsyncWindowOperation::CWindowData *__hidden))(*(_QWORD *)(v8 + 8) + 32LL);
    if ( v16 == Windows::Internal::AsyncWindowOperation::CWindowData::Enable )
      Windows::Internal::AsyncWindowOperation::CWindowData::Enable((Windows::Internal::AsyncWindowOperation::CWindowData *)(v8 + 8));
    else
      v16((Windows::Internal::AsyncWindowOperation::CWindowData *)(v8 + 8));
  }
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
