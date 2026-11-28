/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::IsEqualNoLock(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( (**(int (__fastcall ***)(struct IImmersiveMonitor *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 128LL))(v8, &v7) >= 0 )
  {
    *a3 = *(_DWORD *)(*((_QWORD *)this + 10) + 8LL) == v7;
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
