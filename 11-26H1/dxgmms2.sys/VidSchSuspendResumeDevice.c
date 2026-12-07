/*
 * XREFs of VidSchSuspendResumeDevice
 * Callers:
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     VidSchiSuspendResumeDevicesForPowerTransition
 *     VidSchMarkDeviceAsError
 * Callees:
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     memset
 *     VidSchiUnwaitContext
 *     VidSchiUpdateContextStatus
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForEvents
 */

void __fastcall VidSchSuspendResumeDevice(struct _VIDSCH_DEVICE *a1, char a2, char a3, int a4)
{
  __int64 v4; // r13
  struct _VIDSCH_DEVICE *v6; // rbx
  char v8; // di
  _DWORD *v9; // rdx
  int v10; // eax
  _QWORD *v11; // r12
  char v12; // cl
  _QWORD *v13; // rsi
  int v14; // ebx
  _QWORD *v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  char v20; // [rsp+38h] [rbp-69h]
  char v21; // [rsp+39h] [rbp-68h]
  _KEVENT Event; // [rsp+40h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v24[16]; // [rsp+78h] [rbp-29h] BYREF
  _KEVENT *p_Event; // [rsp+108h] [rbp+67h] BYREF
  char v26; // [rsp+110h] [rbp+6Fh]
  int v27; // [rsp+120h] [rbp+7Fh]

  v27 = a4;
  p_Event = (_KEVENT *)a1;
  v4 = *((_QWORD *)a1 + 5);
  v26 = 0;
  v6 = a1;
  v21 = 0;
  v8 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 3128), 1u);
  if ( a2 )
  {
    v9 = (_DWORD *)((char *)v6 + 1664);
    ++*((_DWORD *)v6 + 416);
    if ( a3 )
    {
      *((_BYTE *)v6 + 1668) = 1;
    }
    goto LABEL_9;
  }
  if ( !a3 )
  {
LABEL_7:
    v9 = (_DWORD *)((char *)v6 + 1664);
    v10 = *((_DWORD *)v6 + 416);
    if ( v10 > 0 )
    {
      *v9 = v10 - 1;
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)v6 + 1668) )
  {
    *((_BYTE *)v6 + 1668) = 0;
    goto LABEL_7;
  }
  v21 = 1;
  v9 = (_DWORD *)((char *)v6 + 1664);
LABEL_9:
  *((_BYTE *)v6 + 8 * *((unsigned int *)v6 + 426) + 1676) = a2;
  *((_DWORD *)v6 + 2 * *((unsigned int *)v6 + 426) + 418) = *v9;
  *((_DWORD *)v6 + 426) = ((unsigned __int8)*((_DWORD *)v6 + 426) + 1) & 3;
  if ( *((_DWORD *)v6 + 490) )
  {
    goto LABEL_44;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 2016), &LockHandle);
  v11 = (_QWORD *)((char *)v6 + 80);
  v12 = 0;
  v13 = (_QWORD *)*((_QWORD *)v6 + 10);
  v20 = 0;
  if ( v13 == (_QWORD *)((char *)v6 + 80) )
  {
    goto LABEL_38;
  }
  v14 = v27;
  do
  {
    v15 = v13 - 3;
    v16 = *((_DWORD *)v13 + 42);
    if ( !a2 )
    {
      if ( (v16 & 0x100) != 0 && (!a3 || (v15[24] & 0x800) != 0) )
      {
        *((_DWORD *)v15 + 48) &= ~0x100u;
        *((_DWORD *)v15 + 48) &= ~0x800u;
        v12 = VidSchiUnwaitContext((__int64)(v13 - 3), 0x10D5u) | v20;
        v20 = v12;
      }
      goto LABEL_34;
    }
    if ( (v16 & 0x100) == 0 )
    {
      v17 = *((_DWORD *)v15 + 28);
      if ( (v17 & 0x10) != 0 )
      {
        if ( v14 == 1 )
        {
          v18 = v17 >> 7;
        }
        else
        {
          if ( v14 != 2 )
          {
LABEL_21:
            if ( a3 )
            {
              *((_DWORD *)v15 + 48) |= 0x800u;
            }
            v19 = (__int64)(v13 - 3);
            if ( (((unsigned __int8)(*((_DWORD *)v15 + 48) >> 9) | *((_BYTE *)v15 + 192)) & 2) != 0 )
            {
              VidSchiUpdateContextStatus(v19, 9, 4260LL);
              WdLogSingleEntry2(4LL, (__int64)(v13 - 3), *((unsigned int *)v15 + 48));
              WdLogGlobalForLineNumber = 4264;
LABEL_28:
              v12 = v20;
              v8 = 1;
              v26 = 1;
              goto LABEL_35;
            }
            VidSchiUpdateContextStatus(v19, 10, 4269LL);
            if ( *(_BYTE *)(v4 + 60) && v15 == *(_QWORD **)(v15[12] + 224LL) )
            {
              WdLogSingleEntry1(4LL, (__int64)(v13 - 3));
              WdLogGlobalForLineNumber = 4274;
              goto LABEL_28;
            }
            goto LABEL_33;
          }
          v18 = *(_DWORD *)(v15[12] + 12LL) >> 2;
        }
        if ( (v18 & 1) != 0 )
        {
          goto LABEL_21;
        }
      }
LABEL_33:
      v12 = v20;
    }
LABEL_34:
    v8 = v26;
LABEL_35:
    v13 = (_QWORD *)*v13;
  }
  while ( v13 != v11 );
  v6 = (struct _VIDSCH_DEVICE *)p_Event;
  if ( v12 )
  {
    *(_QWORD *)(v4 + 1496) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v4 + 1464), 0, 0);
  }
LABEL_38:
  if ( !a2 )
  {
    *((_BYTE *)v6 + 1656) = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    memset(v24, 0, 0x50uLL);
    LODWORD(v24[5]) = 7;
    v24[3] = VidSchiSwitchFromSuspendedDevices;
    LODWORD(v24[0]) = 0;
    v24[4] = &Event;
    v24[6] = v4;
    VidSchSubmitGlobalCommand(v4, (__int64)v24);
    p_Event = &Event;
    VidSchWaitForEvents(v4, 1LL, &p_Event, 0LL, 0);
  }
  if ( !v21 )
  {
    VidSchiSuspendResumeHwContexts(v6, a2);
  }
LABEL_44:
  ExReleaseResourceLite((PERESOURCE)(v4 + 3128));
}
