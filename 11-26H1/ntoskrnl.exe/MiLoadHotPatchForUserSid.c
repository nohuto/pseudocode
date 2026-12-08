/*
 * XREFs of MiLoadHotPatchForUserSid
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateHotPatchRecord
 *     MiCompareUserSidHotPatchNodes
 *     MiHotPatchAllProcesses
 *     MiInsertHotPatchRecord
 *     MiOpenHotPatchFile
 *     MmGetCurrentProcessorColor
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     RtlAvlInsertNodeEx
 *     RtlCopySid
 *     RtlHashBytes2
 *     RtlLengthSid
 */

__int64 __fastcall MiLoadHotPatchForUserSid(UNICODE_STRING *a1, void *a2, _DWORD *a3)
{
  int inserted; // edi
  unsigned int v6; // r13d
  char v7; // bl
  _DWORD *HotPatchRecord; // r15
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v10; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  signed __int8 v14; // cf
  AutoBoost *v15; // rdi
  _QWORD *v16; // rdi
  bool v17; // r12
  int v18; // eax
  _QWORD *v19; // rax
  int CurrentProcessorColor; // eax
  __int64 v21; // rdx
  _QWORD *PoolMm; // rax
  _QWORD *v23; // r13
  bool v24; // zf
  PSID v25; // r8
  ULONG v26; // ecx
  _DWORD *v27; // rax
  char v28; // r8
  int v29; // ebx
  _DWORD *v30; // rax
  ULONG DestinationSidLength; // [rsp+40h] [rbp-49h] BYREF
  PVOID Object; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v35[2]; // [rsp+58h] [rbp-31h] BYREF
  PSID SourceSid; // [rsp+78h] [rbp-11h]
  _DWORD *v37; // [rsp+80h] [rbp-9h]
  unsigned __int64 v38[2]; // [rsp+88h] [rbp-1h] BYREF

  v37 = a3;
  Handle = 0LL;
  Object = 0LL;
  SourceSid = a2;
  DestinationSidLength = 0;
  memset(v35, 0, 28);
  inserted = MiOpenHotPatchFile(a1, 1LL, 0LL, &Handle, &Object, 0LL, (__int64)v35, (int *)&DestinationSidLength);
  if ( inserted >= 0 )
  {
    v6 = DWORD1(v35[0]);
    v7 = DestinationSidLength;
    HotPatchRecord = MiAllocateHotPatchRecord(
                       v35[0],
                       SDWORD1(v35[0]),
                       SDWORD2(v35[1]),
                       (const void **)a1,
                       DestinationSidLength);
    if ( !HotPatchRecord )
    {
      inserted = -1073741670;
      goto LABEL_35;
    }
    CurrentThread = KeGetCurrentThread();
    DestinationSidLength = RtlLengthSid(a2);
    v10 = RtlHashBytes2((unsigned __int8 *)a2, DestinationSidLength);
    v38[1] = (unsigned __int64)a2;
    --CurrentThread->SpecialApcDisable;
    v38[0] = v10;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, v11);
    v14 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36918, 0LL);
    v15 = v12;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E36918, v12, (struct _KTHREAD *)&qword_140E36918);
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v13);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = (_QWORD *)qword_140E368F8;
    v17 = 0;
    if ( qword_140E368F8 )
    {
      while ( 1 )
      {
        v18 = MiCompareUserSidHotPatchNodes(v38, (__int64)v16);
        if ( v18 <= 0 )
        {
          if ( v18 >= 0 )
          {
            goto LABEL_25;
          }
          v19 = (_QWORD *)*v16;
          if ( !*v16 )
          {
            break;
          }
        }
        else
        {
          v19 = (_QWORD *)v16[1];
          if ( !v19 )
          {
            v17 = 1;
            break;
          }
        }
        v16 = v19;
      }
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(256LL, v21, 1934126413LL, CurrentProcessorColor | 0x80000000);
    v23 = PoolMm;
    if ( !PoolMm )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36918);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E36918);
      v24 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v24
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      inserted = -1073741670;
LABEL_34:
      ExFreePoolWithTag(HotPatchRecord, 0);
      goto LABEL_35;
    }
    v25 = SourceSid;
    v26 = DestinationSidLength;
    PoolMm[3] = 0LL;
    PoolMm[4] = v38[0];
    RtlCopySid(v26, PoolMm + 5, v25);
    RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E368F8, (unsigned __int64)v16, v17, v23);
    v16 = v23;
    v6 = DWORD1(v35[0]);
LABEL_25:
    inserted = MiInsertHotPatchRecord(v16 + 3, (__int64)HotPatchRecord, 1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v24 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v24 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( inserted < 0 )
    {
      goto LABEL_34;
    }
    v27 = 0LL;
    v28 = v7;
    v29 = v35[0];
    if ( inserted == 255 )
    {
      v27 = HotPatchRecord;
    }
    HotPatchRecord = v27;
    MiHotPatchAllProcesses(v35[0], v6, v28);
    v30 = v37;
    *v37 = v29;
    v30[1] = v6;
    inserted = 0;
    if ( HotPatchRecord )
    {
      goto LABEL_34;
    }
  }
LABEL_35:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)inserted;
}
