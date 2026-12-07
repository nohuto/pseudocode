/*
 * XREFs of RtlUnlockCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     RtlpUnlockStack
 *     ZwUnlockVirtualMemory
 */

NTSTATUS RtlUnlockCurrentThread(void)
{
  struct _TEB *v0; // rbx
  unsigned int LockCount; // eax
  unsigned int v2; // eax
  struct _TEB *v3; // rcx
  __int64 WowTebOffset; // rax
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+20h] BYREF
  ULONG_PTR v8; // [rsp+50h] [rbp+28h] BYREF
  PVOID v9; // [rsp+58h] [rbp+30h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v0 = NtCurrentTeb();
  LockCount = v0->LockCount;
  if ( !LockCount )
  {
    return STATUS_NOT_LOCKED;
  }
  v2 = LockCount - 1;
  v0->LockCount = v2;
  if ( !v2 )
  {
    BaseAddress = v0;
    RegionSize = 6256LL;
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    v3 = NtCurrentTeb();
    WowTebOffset = v3->WowTebOffset;
    if ( (int)WowTebOffset < 0 )
    {
      v3 = (struct _TEB *)((char *)v3 + WowTebOffset);
    }
    v9 = v3;
    if ( v0 != v3 )
    {
      v8 = 6256LL;
      ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v9, &v8, 1u);
    }
    RtlpUnlockStack();
  }
  return 0;
}
