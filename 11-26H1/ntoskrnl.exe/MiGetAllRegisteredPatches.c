/*
 * XREFs of MiGetAllRegisteredPatches
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     MiDuplicateUnicodeString
 *     MiFindProcessImageHotPatchRecord
 *     MmGetCurrentProcessorColor
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiGetAllRegisteredPatches(__int64 a1, int a2, int a3, _QWORD *a4)
{
  _QWORD *v6; // r14
  struct _KTHREAD *CurrentThread; // r15
  struct _KLOCK_ENTRIES *v8; // r9
  void *v9; // rdx
  AutoBoost *v10; // rbx
  _QWORD *v11; // rdi
  unsigned __int64 v12; // rbx
  int v13; // eax
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v16; // rsi
  NTSTATUS v17; // edi
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  int ProcessImageHotPatchRecord; // eax
  int v21; // eax
  char *v22; // rax
  _QWORD *v23; // rbx
  bool v24; // zf
  void *i; // rcx
  _QWORD *v26; // rbx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  __int128 v29; // [rsp+40h] [rbp-40h] BYREF
  __int128 v30; // [rsp+50h] [rbp-30h]
  __int128 v31; // [rsp+60h] [rbp-20h]
  __int64 v32; // [rsp+70h] [rbp-10h]

  v32 = 0LL;
  v29 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)&v30 + 1) = __PAIR64__(a3, a2);
  --CurrentThread->SpecialApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, v8);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E36918, 0, v10, (struct _KLOCK_ENTRIES *)&qword_140E36918);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = (_QWORD *)*((_QWORD *)&xmmword_140E36900 + 1);
  v12 = 0LL;
  while ( v11 )
  {
    v13 = MiCompareHotPatchNodes((__int64)&v29, (__int64)v11);
    if ( v13 < 0 )
    {
      goto LABEL_12;
    }
    if ( v13 <= 0 )
    {
      v12 = (unsigned __int64)v11;
LABEL_12:
      v11 = (_QWORD *)*v11;
    }
    else
    {
      v11 = (_QWORD *)v11[1];
    }
  }
  while ( v12 && !(unsigned int)MiCompareHotPatchNodes((__int64)&v29, v12) )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (char *)ExAllocatePoolMm(256LL, 56LL, 1917349197LL, CurrentProcessorColor | 0x80000000);
    v16 = PoolMm;
    if ( !PoolMm )
    {
      v17 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_34;
    }
    v17 = MiDuplicateUnicodeString((UNICODE_STRING *)(PoolMm + 40), (const UNICODE_STRING *)(v12 + 40), 0);
    if ( v17 < 0 )
    {
      goto LABEL_34;
    }
    *(_QWORD *)v16 = v6;
    v6 = v16;
    v18 = *(_QWORD **)(v12 + 8);
    if ( v18 )
    {
      v12 = *(_QWORD *)(v12 + 8);
      if ( *v18 )
      {
        do
        {
          v12 = *(_QWORD *)v12;
        }
        while ( *(_QWORD *)v12 );
      }
    }
    else
    {
      do
      {
        v19 = v12;
        v12 = *(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v12 && *(_QWORD *)v12 != v19 );
    }
  }
  ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord(a1, a2, a3, 1, &DestinationString);
  v17 = ProcessImageHotPatchRecord;
  if ( ProcessImageHotPatchRecord >= 0 )
  {
    v21 = MmGetCurrentProcessorColor();
    v22 = (char *)ExAllocatePoolMm(256LL, 56LL, 1917349197LL, v21 | 0x80000000);
    v23 = v22;
    if ( v22 )
    {
      *(UNICODE_STRING *)(v22 + 40) = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      *v23 = v6;
      v6 = v23;
      goto LABEL_32;
    }
    v17 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_33:
    v16 = 0LL;
  }
  else
  {
    v16 = 0LL;
    if ( ProcessImageHotPatchRecord == -1073741275 )
    {
LABEL_32:
      *a4 = v6;
      v6 = 0LL;
      v17 = 0;
      goto LABEL_33;
    }
  }
LABEL_34:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E36918);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E36918);
  v24 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v24 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v16 )
  {
    goto LABEL_43;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(v16 + 40));
  for ( i = v16; ; i = v26 )
  {
    ExFreePoolWithTag(i, 0);
LABEL_43:
    if ( !v6 )
    {
      break;
    }
    v26 = v6;
    v6 = (_QWORD *)*v6;
    RtlFreeAnsiString((PUNICODE_STRING)(v26 + 5));
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)v17;
}
