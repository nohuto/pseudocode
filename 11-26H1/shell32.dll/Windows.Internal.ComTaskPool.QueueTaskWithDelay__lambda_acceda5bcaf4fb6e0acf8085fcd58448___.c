/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v3; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    v3 = (__int64)v6;
    *v6 = off_18061CC68;
  }
  v10 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 1000LL, v3, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  return v8;
}
