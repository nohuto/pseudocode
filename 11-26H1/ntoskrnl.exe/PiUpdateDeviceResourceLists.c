/*
 * XREFs of PiUpdateDeviceResourceLists
 * Callers:
 *     PiProcessQueryDeviceState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopQueryBusResourceUpdateInterface
 *     KeReleaseGuardedMutex
 *     PnpCopyResourceList
 */

__int64 __fastcall PiUpdateDeviceResourceLists(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax
  __int64 *v4; // r14
  PVOID v5; // rbp
  PVOID v6; // rdi
  int v7; // ebx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  void *Src; // [rsp+60h] [rbp+18h] BYREF

  Src = 0LL;
  v2 = (_QWORD *)a1[4];
  v10 = 0LL;
  P = 0LL;
  result = IopQueryBusResourceUpdateInterface(v2, (USHORT **)&P);
  if ( (int)result < 0 )
  {
    return result;
  }
  v4 = (__int64 *)P;
  v5 = 0LL;
  v6 = 0LL;
  v7 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 1), &Src, &v10);
  if ( v7 >= 0 )
  {
    if ( !Src || !v10 )
    {
LABEL_13:
      v7 = 0;
      goto LABEL_14;
    }
    v5 = PnpCopyResourceList((int *)Src);
    if ( v5 )
    {
      v6 = PnpCopyResourceList((int *)v10);
      if ( v6 )
      {
        ExAcquireFastMutex(&PiResourceListLock);
        v8 = (void *)a1[52];
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        v9 = (void *)a1[53];
        if ( v9 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        a1[52] = v5;
        a1[53] = v6;
        KeReleaseGuardedMutex(&PiResourceListLock);
        goto LABEL_13;
      }
    }
    v7 = -1073741670;
  }
LABEL_14:
  guard_dispatch_icall_no_overrides(v4[1]);
  ExFreePoolWithTag(v4, 0);
  if ( v7 < 0 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  return (unsigned int)v7;
}
