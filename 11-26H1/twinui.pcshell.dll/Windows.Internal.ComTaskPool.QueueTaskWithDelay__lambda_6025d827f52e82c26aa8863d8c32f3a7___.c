/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6025d827f52e82c26aa8863d8c32f3a7___
 * Callers:
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6025d827f52e82c26aa8863d8c32f3a7___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  v8 = operator new(368LL, (const struct std::nothrow_t *)&std::nothrow);
  a5 = v8;
  v9 = 0LL;
  if ( v8 )
  {
    v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___(
           v8,
           a6);
    a5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____((void **)&a5);
  v10 = SHTaskPoolQueueTask(3LL, 2LL, a3, a4, (__int64)v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return v10;
}
