/*
 * XREFs of MiFindHotPatchRecord
 * Callers:
 *     MiApplyRequiredDriverHotPatches
 *     MiFindProcessImageHotPatchRecord
 *     MmInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 *     NtManageHotPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     MiDuplicateUnicodeString
 *     RtlIsPatchMachineApplicable
 */

__int64 __fastcall MiFindHotPatchRecord(
        __int64 *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int16 a5,
        _DWORD *a6,
        UNICODE_STRING *a7)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v10; // rbx
  int v11; // eax
  NTSTATUS v12; // edi
  void *v14; // rdx
  AutoBoost *v15; // rbx
  bool v16; // zf
  __int128 v17; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+38h] [rbp-50h]
  int v20; // [rsp+3Ch] [rbp-4Ch]
  __int128 v21; // [rsp+40h] [rbp-48h]
  __int64 v22; // [rsp+50h] [rbp-38h]

  CurrentThread = KeGetCurrentThread();
  v17 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v19 = a3;
  v20 = a4;
  if ( !a2 )
  {
    --CurrentThread->SpecialApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E36918, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140E36918, 0LL, v15, &qword_140E36918);
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
  }
  v10 = *a1;
  if ( !*a1 )
  {
    goto LABEL_8;
  }
  do
  {
    v11 = MiCompareHotPatchNodes((__int64)&v17, v10);
    if ( v11 < 0 )
    {
      v10 = *(_QWORD *)v10;
    }
    else
    {
      if ( v11 <= 0 )
      {
        break;
      }
      v10 = *(_QWORD *)(v10 + 8);
    }
  }
  while ( v10 );
  if ( v10 && (!a5 || RtlIsPatchMachineApplicable(a5, *(_DWORD *)(v10 + 36))) )
  {
    if ( !a7 || (v12 = MiDuplicateUnicodeString(a7, (const UNICODE_STRING *)(v10 + 40), 0), v12 >= 0) )
    {
      if ( a6 )
      {
        *a6 = *(_DWORD *)(v10 + 32);
      }
      v12 = 0;
    }
  }
  else
  {
LABEL_8:
    v12 = STATUS_NOT_FOUND;
  }
  if ( !a2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (unsigned int)v12;
}
