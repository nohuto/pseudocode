/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x1800909FC
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x180368578 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180090AC8 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x180090B78 (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        _QWORD *a1,
        struct ITouchpadGestureHandler **a2)
{
  TouchpadGestureInputProvider *v4; // rax
  TouchpadGestureInputProvider *v5; // rdi
  int v6; // ebx
  TouchpadGestureInputProvider *v8; // [rsp+30h] [rbp+8h] BYREF
  TouchpadGestureInputProvider *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (TouchpadGestureInputProvider *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return (unsigned int)v6;
  }
  v5 = TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
  v9 = v5;
  v8 = 0LL;
  v6 = TouchpadGestureInputProvider::RuntimeClassInitialize(v5, *a2);
  if ( v6 < 0 )
  {
    if ( v5 )
      (*(void (__fastcall **)(TouchpadGestureInputProvider *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_8;
  }
  v6 = (**(__int64 (__fastcall ***)(TouchpadGestureInputProvider *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
         a1);
  (*(void (__fastcall **)(TouchpadGestureInputProvider *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v6;
}
