/*
 * XREFs of PpDevCfgProcessDevices
 * Callers:
 *     PnpBootPhaseComplete
 * Callees:
 *     _CmDeleteDevice
 *     _CmGetDeviceStatus
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PipForDeviceNodeSubtree
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpRequestDeviceAction
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlFreeAnsiString
 */

__int64 PpDevCfgProcessDevices()
{
  int v0; // edi
  PVOID *v1; // rbx
  char i; // si
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING *v4; // rbx
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  int v10; // [rsp+88h] [rbp+38h] BYREF
  int v11; // [rsp+90h] [rbp+40h] BYREF
  PVOID v12; // [rsp+98h] [rbp+48h] BYREF

  v12 = 0LL;
  P[1] = P;
  P[0] = P;
  v9 = 0;
  v11 = 0;
  v10 = 0;
  if ( (PiDevCfgMode & 2) != 0 )
  {
    v0 = PipForDeviceNodeSubtree((__int64)IopRootDeviceNode, (__int64)PiDevCfgProcessDeviceCallback, (__int64)P);
    if ( v0 >= 0 && P[0] != P )
    {
      v0 = PiPnpRtlBeginOperation((__int64 **)&v12);
      if ( v0 >= 0 )
      {
        v1 = (PVOID *)P[0];
        for ( i = 0; v1 != P; v1 = (PVOID *)*v1 )
        {
          if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, (const WCHAR *)v1[3], 0LL, &v9, &v11, &v10, v7) < 0
            || (v9 & 2) == 0 )
          {
            PpDevNodeLockTree(3);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            PpDeviceRegistration((unsigned __int16 *)v1 + 8, 0, 0LL, 1);
            if ( (int)CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, (const wchar_t *)v1[3], 0) >= 0 )
            {
              i = 1;
            }
            ExReleaseResourceLite(&PnpRegistryDeviceResource);
            KeLeaveCriticalRegion();
            PpDevNodeUnlockTree(3);
          }
        }
        PiPnpRtlEndOperation((char *)v12);
        if ( i )
        {
          PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 8, 0, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
  }
  else
  {
    v0 = 0;
  }
  while ( 1 )
  {
    v4 = (UNICODE_STRING *)P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v5 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v5 + 8) = P;
    RtlFreeAnsiString(v4 + 1);
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v0;
}
