/*
 * XREFs of ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180073E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::IsEqual(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  AcquireSRWLockShared(&SRWLock);
  *a3 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( (**(int (__fastcall ***)(struct IImmersiveMonitor *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 128LL))(v9, &v8) >= 0 )
  {
    *a3 = *(_DWORD *)(*((_QWORD *)this + 10) + 8LL) == v8;
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ReleaseSRWLockShared(&SRWLock);
  return 0LL;
}
