/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18056C1B4
 * Callers:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18056BBCC (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$QueueTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B4B4 (--$QueueTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTask@V_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@Z @ 0x18056B528 (--$QueueTask@V_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CancelPendingComTaskPoolTasks(unsigned int a1)
{
  __int64 v2; // rcx
  HANDLE Event; // rdi
  int Error; // ebx
  __int64 v5; // rcx
  void *v6; // [rsp+50h] [rbp+18h] BYREF
  HANDLE v7; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v6 = Event;
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v7 = Event;
    Error = Windows::Internal::ComTaskPool::QueueTask<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>(
              v2,
              0x102u,
              a1,
              (__int64)&v7);
    if ( Error >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v6);
  if ( Error < 0 )
    Windows::Internal::ComTaskPool::QueueTask<_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_>(v5, 0x102u, a1);
}
