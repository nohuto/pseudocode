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
  __int64 v14; // rcx
  signed __int8 v15; // cf
  AutoBoost *v16; // rdi
  _QWORD *v17; // rdi
  bool v18; // r12
  int v19; // eax
  _QWORD *v20; // rax
  int CurrentProcessorColor; // eax
  __int64 v22; // rdx
  _QWORD *PoolMm; // rax
  _QWORD *v24; // r13
  bool v25; // zf
  PSID v26; // r8
  ULONG v27; // ecx
  _DWORD *v28; // rax
  char v29; // r8
  int v30; // ebx
  _DWORD *v31; // rax
  ULONG DestinationSidLength; // [rsp+40h] [rbp-49h] BYREF
  PVOID Object; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v36[2]; // [rsp+58h] [rbp-31h] BYREF
  PSID SourceSid; // [rsp+78h] [rbp-11h]
  _DWORD *v38; // [rsp+80h] [rbp-9h]
  unsigned __int64 v39[2]; // [rsp+88h] [rbp-1h] BYREF

  v38 = a3;
  Handle = 0LL;
  Object = 0LL;
  SourceSid = a2;
  DestinationSidLength = 0;
  memset(v36, 0, 28);
  inserted = MiOpenHotPatchFile(a1, 1LL, 0LL, &Handle, &Object, 0LL, (__int64)v36, (int *)&DestinationSidLength);
  if ( inserted >= 0 )
  {
    v6 = DWORD1(v36[0]);
    v7 = DestinationSidLength;
    HotPatchRecord = MiAllocateHotPatchRecord(
                       LODWORD(v36[0]),
                       SDWORD1(v36[0]),
                       SDWORD2(v36[1]),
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
    v39[1] = (unsigned __int64)a2;
    --CurrentThread->SpecialApcDisable;
    v39[0] = v10;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, v11);
    v15 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36918, 0LL);
    v16 = v12;
    if ( v15 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E36918, v12, (struct _KTHREAD *)&qword_140E36918);
    }
    if ( v16 )
    {
      v14 = 1LL;
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v13);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = (_QWORD *)qword_140E368F8;
    v18 = 0;
    if ( qword_140E368F8 )
    {
      while ( 1 )
      {
        v19 = MiCompareUserSidHotPatchNodes(v39, (__int64)v17);
        if ( v19 <= 0 )
        {
          if ( v19 >= 0 )
          {
            goto LABEL_25;
          }
          v20 = (_QWORD *)*v17;
          if ( !*v17 )
          {
            break;
          }
        }
        else
        {
          v20 = (_QWORD *)v17[1];
          if ( !v20 )
          {
            v18 = 1;
            break;
          }
        }
        v17 = v20;
      }
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(v14);
    PoolMm = ExAllocatePoolMm(256LL, v22, 1934126413LL, CurrentProcessorColor | 0x80000000);
    v24 = PoolMm;
    if ( !PoolMm )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36918);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E36918);
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v25
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      inserted = -1073741670;
LABEL_34:
      ExFreePoolWithTag(HotPatchRecord, 0);
      goto LABEL_35;
    }
    v26 = SourceSid;
    v27 = DestinationSidLength;
    PoolMm[3] = 0LL;
    PoolMm[4] = v39[0];
    RtlCopySid(v27, PoolMm + 5, v26);
    RtlAvlInsertNodeEx(&qword_140E368F8, (unsigned __int64)v17, v18, v24);
    v17 = v24;
    v6 = DWORD1(v36[0]);
LABEL_25:
    inserted = MiInsertHotPatchRecord(v17 + 3, (__int64)HotPatchRecord, 1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v25 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v25 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( inserted < 0 )
    {
      goto LABEL_34;
    }
    v28 = 0LL;
    v29 = v7;
    v30 = v36[0];
    if ( inserted == 255 )
    {
      v28 = HotPatchRecord;
    }
    HotPatchRecord = v28;
    MiHotPatchAllProcesses(v36[0], v6, v29);
    v31 = v38;
    *v38 = v30;
    v31[1] = v6;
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
