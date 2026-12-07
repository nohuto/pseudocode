/*
 * XREFs of DifKeLeaveCriticalRegionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void DifKeLeaveCriticalRegionWrapper()
{
  __int128 *APIThunkContextById; // rax
  __int128 *v1; // rdi
  int v2; // eax
  PVOID v3; // rax
  BOOLEAN v4; // si
  __int128 *i; // rbx
  BOOLEAN v6; // si
  _QWORD **v7; // rdi
  _QWORD *j; // rbx
  void *retaddr; // [rsp+48h] [rbp+0h]
  PVOID v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(274);
  v1 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v2 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v2 & 0x18) != 0 )
  {
    v3 = retaddr;
  }
  else
  {
    v3 = (v2 & 4) != 0 ? DifGetReturnAddressForWrappers() : 0LL;
  }
  v10 = v3;
  if ( VfDifRunningWithoutReboot || (v4 = 0, (VfOptionFlags & 0x800) != 0) )
  {
    v4 = ExAcquireRundownProtection_0(&DifRebootlessRundown);
    if ( !v4 )
    {
      goto LABEL_17;
    }
  }
  for ( i = (__int128 *)*((_QWORD *)v1 + 4); i != v1 + 2; i = *(__int128 **)i )
  {
    if ( i != (__int128 *)16 )
    {
      guard_dispatch_icall_no_overrides((__int64)&v10);
    }
  }
  if ( v4 )
  {
    ExReleaseRundownProtection_0(&DifRebootlessRundown);
    KeLeaveCriticalRegion();
  }
  else
  {
LABEL_17:
    KeLeaveCriticalRegion();
    if ( !v1 )
    {
      return;
    }
  }
  if ( !VfDifRunningWithoutReboot && (v6 = 0, (VfOptionFlags & 0x800) == 0)
    || (v6 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    v7 = (_QWORD **)(v1 + 3);
    for ( j = *v7; j != v7; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v10);
      }
    }
    if ( v6 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
}
