/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6b20e1b2ede922d8a7fab56852cc89d8___
 * Callers:
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b20e1b2ede922d8a7fab56852cc89d8___::CTaskWrapper__lambda_6b20e1b2ede922d8a7fab56852cc89d8_____lambda_6b20e1b2ede922d8a7fab56852cc89d8___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6b20e1b2ede922d8a7fab56852cc89d8___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        __int64 a6)
{
  void *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  v8 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  a5 = v8;
  v9 = 0LL;
  if ( v8 )
  {
    v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b20e1b2ede922d8a7fab56852cc89d8___::CTaskWrapper__lambda_6b20e1b2ede922d8a7fab56852cc89d8_____lambda_6b20e1b2ede922d8a7fab56852cc89d8___(
           (__int64)v8,
           a6);
    a5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&a5);
  v10 = SHTaskPoolQueueTask(0LL, 2LL, a3, a4, v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}
