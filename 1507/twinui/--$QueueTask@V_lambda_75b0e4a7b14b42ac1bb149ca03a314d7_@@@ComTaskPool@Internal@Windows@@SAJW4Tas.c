/*
 * XREFs of ??$QueueTask@V_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@Z @ 0x1804E4E18
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCTileManager@@UIUpdateTileProperties@@V_lambda_1f9811203a2f05415cb5461fa937d728_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUpdateTileProperties@@AEBV_lambda_1f9811203a2f05415cb5461fa937d728_@@@Z @ 0x1804E5020 (--$_MakeAndInitializeOnSTAThread@VCTileManager@@UIUpdateTileProperties@@V_lambda_1f9811203a2f054.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@Z @ 0x1804E4C18 (--$Make@V-$CTaskWrapper@V_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v6; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v7; // rbx
  __int64 v8; // rsi
  unsigned __int32 v9; // ebx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v13; // [rsp+38h] [rbp-10h] BYREF

  v6 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_>,_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_ const &>(
                                                         &v12,
                                                         a4);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v12;
  v13 = v7;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = Windows::Internal::ComTaskPool::RunTask(1u, a2, a3, 0, (IUnknown *)v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v13, v10);
  return v9;
}
