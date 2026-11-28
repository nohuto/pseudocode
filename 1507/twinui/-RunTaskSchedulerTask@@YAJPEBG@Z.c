/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18051D9EC
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18011F55C (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ConnectToTaskScheduler @ 0x18051DAAC (ConnectToTaskScheduler.c)
 *     GetTaskSchedulerTask @ 0x18051DBA4 (GetTaskSchedulerTask.c)
 */

__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  int TaskSchedulerTask; // ebx
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h]
  const unsigned __int16 *v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF

  v7 = a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  TaskSchedulerTask = ConnectToTaskScheduler(&v8);
  if ( TaskSchedulerTask >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    TaskSchedulerTask = GetTaskSchedulerTask(v8, v2, &v7);
    if ( TaskSchedulerTask >= 0 )
    {
      v9 = 0LL;
      v3 = (__int64)v7;
      v5 = xmmword_1806A9370;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      TaskSchedulerTask = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 96LL))(
                            v3,
                            &v5,
                            &v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)TaskSchedulerTask;
}
