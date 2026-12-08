/*
 * XREFs of PopThermalWorker
 * Callers:
 *     <none>
 * Callees:
 *     IofCallDriver
 *     IoReuseIrp
 *     KeSetEvent
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTracePassiveCooling
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopFireThermalWmiEvent
 *     PopInternalAddToDumpFile
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 */

_QWORD *__fastcall PopThermalWorker(__int64 a1)
{
  signed __int64 *v1; // r15
  IRP *v3; // r14
  struct _DEVICE_OBJECT *BugCheckParameter4; // r12
  SIZE_T v5; // r9
  int Status; // eax
  char v7; // r13
  char v8; // bl
  char v9; // cl
  char v10; // dl
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rax
  _EXT_SET_PARAMETERS_V0 *v14; // r9
  IRP *v15; // rbx
  struct _IO_STACK_LOCATION *v16; // rax
  struct _IO_STACK_LOCATION *v17; // rax
  char v19; // al
  char v20; // r15
  int v21; // r14d
  __int64 v22; // rdx
  unsigned int v23; // r10d
  char v24; // cl
  char v25; // al
  IRP *v26; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v28; // cl
  __int16 v29; // dx
  int v30; // eax
  int v31; // ecx
  struct _IRP *v32; // r9
  ULONG v33; // eax
  ULONG v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned int v37; // ecx
  char v38; // al
  char v39; // al
  unsigned int v40; // r10d
  unsigned int v41; // r11d
  char v42; // al
  char v43; // al
  char v44; // al
  __int64 v45; // rax
  char v46[4]; // [rsp+30h] [rbp-68h] BYREF
  int v47; // [rsp+34h] [rbp-64h] BYREF
  IRP *v48; // [rsp+38h] [rbp-60h]
  __int128 v49; // [rsp+40h] [rbp-58h] BYREF

  v1 = (signed __int64 *)(a1 + 432);
  v46[0] = 0;
  v47 = 0;
  v49 = 0LL;
  v3 = *(IRP **)(a1 + 56);
  BugCheckParameter4 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  v48 = v3;
  PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 432));
  if ( *(_BYTE *)(a1 + 66) )
  {
    *(_BYTE *)(a1 + 64) = 0;
    goto LABEL_38;
  }
  Status = v3->IoStatus.Status;
  v7 = 0;
  if ( Status < 0 )
  {
    if ( Status != -1073741667 && Status != -1073741536 )
    {
      if ( *(_BYTE *)(a1 + 64) != 7 )
      {
        *(_BYTE *)(a1 + 64) = 5;
LABEL_38:
        KeSetEvent((PRKEVENT)(a1 + 448), 0, 0);
        return PopReleaseRwLock(v1);
      }
      *(_BYTE *)(a1 + 64) = 1;
    }
    goto LABEL_4;
  }
  switch ( *(_BYTE *)(a1 + 64) )
  {
    case 1:
      v19 = *(_BYTE *)(a1 + 65);
      *(_QWORD *)(a1 + 240) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( (v19 & 2) == 0 )
      {
        *(_BYTE *)(a1 + 65) = v19 | 2;
        PopDiagTraceThermalZoneEnumeration(a1);
      }
      PopCheckThermalPolicy(a1, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v46, &v47);
      KeSetEvent((PRKEVENT)(a1 + 472), 0, 0);
      v20 = v46[0];
      v21 = v47;
      goto LABEL_30;
    case 2:
      v29 = *(unsigned __int8 *)(a1 + 68);
      *(_BYTE *)(a1 + 67) = v29;
      PopDiagTraceThermalCoolingMode(BugCheckParameter4, v29);
      if ( WmiThermalPolicyEventEnabled )
      {
        PopFireThermalWmiEvent(*(_BYTE *)(a1 + 67));
      }
      v7 = 1;
      goto LABEL_4;
    case 3:
      *(_BYTE *)(a1 + 69) = *(_BYTE *)(a1 + 70);
      goto LABEL_4;
    case 4:
      *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 84);
      goto LABEL_4;
    case 6:
      *(_BYTE *)(a1 + 505) = *(_BYTE *)(a1 + 144);
      *(_BYTE *)(a1 + 64) = 10;
LABEL_4:
      v8 = 0;
      goto LABEL_5;
    case 7:
      *(_BYTE *)(a1 + 228) = 1;
      *(_BYTE *)(a1 + 64) = 8;
      break;
    case 8:
      break;
    case 0xA:
      *(_BYTE *)(a1 + 64) = 7;
      goto LABEL_4;
    default:
      PopInternalAddToDumpFile((__int64)v3, 0xD0u, (__int64)BugCheckParameter4, v5);
      KeBugCheckEx(0xA0u, 0x500uLL, 5uLL, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
  }
  v37 = *(_DWORD *)(a1 + 216);
  v20 = v37 < 0x64;
  v38 = *(_BYTE *)(a1 + 65);
  v21 = 10 * (*(_DWORD *)(a1 + 80) - v37);
  if ( (v38 & 2) == 0 )
  {
    *(_BYTE *)(a1 + 65) = v38 | 2;
    PopDiagTraceThermalZoneEnumeration(a1);
  }
LABEL_30:
  v22 = *(unsigned __int8 *)(a1 + 69);
  v23 = *(_DWORD *)(a1 + 220);
  if ( v23 == (_DWORD)v22 )
  {
    v24 = *(_BYTE *)(a1 + 65);
    v25 = v24 & 4;
    if ( v23 >= *(unsigned __int8 *)(a1 + 144) )
    {
      if ( !v25 )
      {
        goto LABEL_42;
      }
    }
    else if ( v25 )
    {
      goto LABEL_42;
    }
  }
  *(_BYTE *)(a1 + 70) = *(_BYTE *)(a1 + 220);
  PopThermalUpdateActiveTimeTracking(a1 + 504, v22);
  v39 = *(_BYTE *)(a1 + 65) & 4;
  v7 = 1;
  if ( v40 >= v41 )
  {
    if ( v39 )
    {
      PopDiagTraceActiveCooling(a1 + 112, BugCheckParameter4, 0, 0);
      PopDiagTraceActiveCooling(a1 + 112, BugCheckParameter4, 0, 1u);
    }
    v24 = *(_BYTE *)(a1 + 65) & 0xFB;
  }
  else
  {
    if ( !v39 )
    {
      PopDiagTraceActiveCooling(a1 + 112, BugCheckParameter4, 1, 0);
      PopDiagTraceActiveCooling(a1 + 112, BugCheckParameter4, 1, 1u);
      *(_QWORD *)(a1 + 248) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v24 = *(_BYTE *)(a1 + 65) | 4;
  }
  *(_BYTE *)(a1 + 65) = v24;
LABEL_42:
  if ( *(_DWORD *)(a1 + 216) != *(_DWORD *)(a1 + 80) )
  {
    PopThermalUpdatePassiveTimeTracking(a1 + 504, *(_BYTE *)(a1 + 80));
    v30 = *(_DWORD *)(a1 + 216);
    v31 = *(_DWORD *)(a1 + 128);
    *(_DWORD *)(a1 + 84) = v30;
    v8 = 1;
    PopDiagTraceThermalZoneThrottlePerfTrack(v31, 100 - v30, BugCheckParameter4);
    goto LABEL_86;
  }
  v28 = v24 & 1;
  if ( !v20 )
  {
    if ( !v28 )
    {
      v8 = 0;
      goto LABEL_45;
    }
    goto LABEL_62;
  }
  v8 = 0;
  if ( !v28 )
  {
LABEL_62:
    v8 = 0;
LABEL_86:
    PopDiagTracePassiveCooling(a1 + 112, BugCheckParameter4, v20, v21, 0);
    v42 = *(_BYTE *)(a1 + 65) & 1;
    if ( v20 )
    {
      if ( !v42 )
      {
        PopDiagTracePassiveCooling(a1 + 112, BugCheckParameter4, 1, v21, 1u);
        *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else if ( v42 )
    {
      PopDiagTracePassiveCooling(a1 + 112, BugCheckParameter4, 0, v21, 1u);
      PopDiagTraceThermalZoneThrottleDurationPerfTrack(
        (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 256)) / 0x2710uLL,
        BugCheckParameter4);
    }
    v43 = *(_BYTE *)(a1 + 65);
    if ( v20 )
    {
      v44 = v43 | 1;
    }
    else
    {
      v44 = v43 & 0xFE;
    }
    *(_BYTE *)(a1 + 65) = v44;
  }
LABEL_45:
  PopCheckAndHandleThermalConditions(a1);
  v3 = v48;
  v1 = (signed __int64 *)(a1 + 432);
LABEL_5:
  v9 = v7;
  if ( *(_BYTE *)(a1 + 69) != *(_BYTE *)(a1 + 70) )
  {
    v9 = 1;
  }
  v10 = v8;
  v11 = *(_BYTE *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) != *(_DWORD *)(a1 + 84) )
  {
    v10 = 1;
  }
  switch ( v11 )
  {
    case 6:
      goto LABEL_23;
    case 10:
      v32 = (struct _IRP *)(a1 + 1040);
      v33 = 16;
      v34 = 2703512;
LABEL_95:
      PopPrepareIoctl(*(IRP **)(a1 + 56), v34, 0, v32, v33, v33);
      goto LABEL_24;
    case 7:
LABEL_69:
      v32 = (struct _IRP *)(a1 + 204);
      v33 = 24;
      *(_DWORD *)(a1 + 204) = 1;
      v34 = 2703508;
      goto LABEL_95;
  }
  if ( v9 )
  {
    *(_BYTE *)(a1 + 64) = 3;
    PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298088u, 1, (struct _IRP *)(a1 + 70), 4u, 0);
    goto LABEL_24;
  }
  if ( v10 )
  {
    *(_BYTE *)(a1 + 64) = 4;
    PopPrepareIoctl(*(IRP **)(a1 + 56), 0x29808Cu, 1, (struct _IRP *)(a1 + 84), 4u, 0);
    goto LABEL_24;
  }
  if ( *(unsigned __int8 *)(a1 + 67) != PopCoolingMode )
  {
    v26 = *(IRP **)(a1 + 56);
    *(_BYTE *)(a1 + 68) = PopCoolingMode;
    *(_BYTE *)(a1 + 64) = 2;
    IoReuseIrp(v26, STATUS_NOT_SUPPORTED);
    CurrentStackLocation = v26->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2719876;
    CurrentStackLocation[-1].Parameters.Create.Options = 1;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    v26->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 68);
    goto LABEL_24;
  }
  if ( *(_BYTE *)(a1 + 228) )
  {
    *(_BYTE *)(a1 + 64) = 8;
    *(_BYTE *)(a1 + 208) = 1;
    goto LABEL_69;
  }
  v12 = 0LL;
  *(_BYTE *)(a1 + 64) = 1;
  if ( (*(_BYTE *)(a1 + 65) & 1) != 0 )
  {
    v13 = *(unsigned int *)(a1 + 104);
    if ( (_DWORD)v13 )
    {
      if ( v13 + *(_QWORD *)(a1 + 96) > *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        v12 = v13 + *(_QWORD *)(a1 + 96);
      }
      else
      {
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
  v14 = 0LL;
  if ( PopThermalPollingMode )
  {
    v35 = *(_QWORD *)(a1 + 232);
    if ( v35 )
    {
      v36 = *(_QWORD *)(a1 + 240) + v35;
      if ( v36 <= *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        *(_DWORD *)(a1 + 112) = 0;
        v12 = 0LL;
      }
      else if ( v12 )
      {
        v45 = v12;
        v12 = v36;
        if ( v45 < v36 )
        {
          v12 = v45;
        }
      }
      else
      {
        v12 = v36;
      }
    }
    if ( !PopThermalPollingWakesAllowed )
    {
      *(_QWORD *)&v49 = 0LL;
      v14 = (_EXT_SET_PARAMETERS_V0 *)&v49;
      *((_QWORD *)&v49 + 1) = -1LL;
    }
  }
  if ( v12 )
  {
    KeSetTimer2(a1 + 296, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v12, 0LL, v14);
  }
LABEL_23:
  v15 = *(IRP **)(a1 + 56);
  IoReuseIrp(v15, STATUS_NOT_SUPPORTED);
  v16 = v15->Tail.Overlay.CurrentStackLocation;
  v16[-1].MajorFunction = 15;
  v16[-1].Parameters.Read.ByteOffset.LowPart = 2703488;
  v16[-1].Parameters.Create.Options = 92;
  v16[-1].Parameters.Read.Length = 92;
  v15->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 112);
LABEL_24:
  v17 = v3->Tail.Overlay.CurrentStackLocation;
  v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopThermalIrpComplete;
  v17[-1].Context = (PVOID)a1;
  v17[-1].Control = -32;
  IofCallDriver(BugCheckParameter4, v3);
  return PopReleaseRwLock(v1);
}
