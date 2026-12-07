/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___
 * Callers:
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_761651535c728f4384c92fdde2969568___::CTaskWrapper__lambda_761651535c728f4384c92fdde2969568_____lambda_761651535c728f4384c92fdde2969568___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_761651535c728f4384c92fdde2969568___(
        __int64 a1,
        __int64 a2,
        void *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = operator new(368LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_761651535c728f4384c92fdde2969568___::CTaskWrapper__lambda_761651535c728f4384c92fdde2969568_____lambda_761651535c728f4384c92fdde2969568___(
           v5,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v10);
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 10000LL, (__int64)v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v8;
}
