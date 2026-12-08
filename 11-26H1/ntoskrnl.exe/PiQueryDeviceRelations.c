/*
 * XREFs of PiQueryDeviceRelations
 * Callers:
 *     PiControlQueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopSynchronousCall
 *     KeLeaveCriticalRegion
 *     KeRevertToUserGroupAffinityThread
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpSetDeviceAffinityThread
 */

__int64 __fastcall PiQueryDeviceRelations(__int64 a1, int a2, unsigned int *a3, _WORD *a4)
{
  unsigned int *v5; // r14
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v12; // esi
  struct _DEVICE_OBJECT *v13; // rax
  struct _DEVICE_OBJECT *v14; // r13
  _DWORD *DeviceNode; // r14
  _QWORD *v16; // rax
  _DWORD *Pool2; // rax
  _DWORD *v18; // r8
  int v19; // edi
  __int64 **v20; // r14
  __int64 v21; // r15
  unsigned int *v23; // r13
  __int64 v24; // r14
  __int64 v25; // rdx
  unsigned __int16 *v26; // rbx
  int v27; // r9d
  _WORD *v28; // rcx
  int v29; // ebx
  PVOID P; // [rsp+30h] [rbp-59h] BYREF
  int v31; // [rsp+38h] [rbp-51h]
  unsigned int *v32; // [rsp+40h] [rbp-49h]
  struct _DEVICE_OBJECT *v33; // [rsp+48h] [rbp-41h]
  __int16 v34; // [rsp+50h] [rbp-39h] BYREF
  int v35; // [rsp+58h] [rbp-31h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+98h] [rbp+Fh] BYREF

  v32 = a3;
  P = 0LL;
  v5 = a3;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
          {
            return 3221225485LL;
          }
          v10 = 6LL;
        }
        else
        {
          v10 = 0LL;
        }
      }
      else
      {
        v10 = 2LL;
      }
    }
    else
    {
      v10 = 3LL;
    }
  }
  else
  {
    v10 = 1LL;
  }
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  v13 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(a1, 0x43706E50u);
  v33 = v13;
  v14 = v13;
  if ( v13 )
  {
    DeviceNode = v13->DeviceObjectExtension->DeviceNode;
    if ( (unsigned int)(DeviceNode[75] - 789) <= 1 )
    {
      v19 = -1073741810;
LABEL_19:
      v5 = v32;
      goto LABEL_20;
    }
    if ( (_DWORD)v10 )
    {
      memset_0(&v34, 0, 0x48uLL);
      v34 = 1819;
      v35 = v10;
      PreviousAffinity = 0LL;
      v29 = PnpSetDeviceAffinityThread(v14, &PreviousAffinity);
      v31 = IopSynchronousCall(v14, (__int64)&v34, STATUS_NOT_SUPPORTED, 0LL, &P);
      v19 = v31;
      if ( v29 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      if ( v19 < 0 )
      {
        v18 = 0LL;
        P = 0LL;
        goto LABEL_18;
      }
    }
    else
    {
      v16 = (_QWORD *)*((_QWORD *)DeviceNode + 1);
      while ( v16 )
      {
        v16 = (_QWORD *)*v16;
        v10 = (unsigned int)(v10 + 1);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v10 + 16, '  pP');
      P = Pool2;
      v18 = Pool2;
      if ( !Pool2 )
      {
        v19 = -1073741670;
        v31 = -1073741670;
        goto LABEL_18;
      }
      v19 = 0;
      *Pool2 = v10;
      v20 = (__int64 **)*((_QWORD *)DeviceNode + 1);
      v21 = 0LL;
      v31 = 0;
      while ( v20 && (unsigned int)v21 < (unsigned int)v10 )
      {
        ObfReferenceObjectWithTag(v20[4], 'CpnP');
        *((_QWORD *)P + v21 + 1) = v20[4];
        v21 = (unsigned int)(v21 + 1);
        v20 = (__int64 **)*v20;
      }
    }
    v18 = P;
LABEL_18:
    if ( v18 && *v18 )
    {
      v23 = v32;
      v12 = 2;
      v24 = 0LL;
      do
      {
        v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v18[2 * v24 + 2] + 312LL) + 40LL);
        if ( v25 )
        {
          v26 = (unsigned __int16 *)(v25 + 40);
          if ( v25 != -40 )
          {
            v27 = *v26;
            if ( (unsigned __int16)v27 >= 2u )
            {
              if ( a4 && *v23 >= (unsigned __int64)(v12 + v27) + 2 )
              {
                memmove(a4, *(const void **)(v25 + 48), *v26);
                v28 = &a4[(unsigned __int64)*v26 >> 1];
                *v28 = 0;
                a4 = v28 + 1;
                v18 = P;
              }
              v12 += *v26 + 2;
            }
          }
        }
        ObfDereferenceObjectWithTag(*(PVOID *)&v18[2 * v24 + 2], 'CpnP');
        v18 = P;
        v24 = (unsigned int)(v24 + 1);
      }
      while ( (unsigned int)v24 < *(_DWORD *)P );
      v19 = v31;
      v14 = v33;
      v5 = v32;
      if ( a4 && *v32 >= 2 )
      {
        *a4 = 0;
      }
      if ( *v5 < v12 )
      {
        v19 = -1073741789;
      }
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  v19 = -1073741810;
LABEL_20:
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741789 )
  {
    v12 = 0;
  }
  *v5 = v12;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v14 )
  {
    ObfDereferenceObjectWithTag(v14, 'CpnP');
  }
  return (unsigned int)v19;
}
