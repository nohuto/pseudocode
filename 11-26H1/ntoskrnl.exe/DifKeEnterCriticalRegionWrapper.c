/*
 * XREFs of DifKeEnterCriticalRegionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void DifKeEnterCriticalRegionWrapper()
{
  __int128 *APIThunkContextById; // rax
  __int128 *v1; // rdi
  int v2; // eax
  PVOID v3; // rax
  BOOLEAN v4; // si
  __int128 *i; // rbx
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v7; // si
  _QWORD **v8; // rdi
  _QWORD *j; // rbx
  void *retaddr; // [rsp+48h] [rbp+0h]
  PVOID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(286);
  v1 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v2 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v2 & 0x18) != 0 )
    {
      v3 = retaddr;
    }
    else
    {
      v3 = (v2 & 4) != 0 ? DifGetReturnAddressForWrappers() : 0LL;
    }
    if ( (v11 = v3, !VfDifRunningWithoutReboot) && (v4 = 0, (VfOptionFlags & 0x800) == 0)
      || (v4 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v1 + 4); i != v1 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v4 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( v1 )
  {
    if ( !VfDifRunningWithoutReboot && (v7 = 0, (VfOptionFlags & 0x800) == 0)
      || (v7 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v8 = (_QWORD **)(v1 + 3);
      for ( j = *v8; j != v8; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v7 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
