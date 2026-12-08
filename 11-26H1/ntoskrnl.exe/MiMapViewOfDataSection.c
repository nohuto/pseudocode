/*
 * XREFs of MiMapViewOfDataSection
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MiAllocateDataVad
 *     MiDataVadErrorCleanup
 *     MiHandleInsertedDataVad
 *     MiInitializeDataMapParameters
 *     MiInitializeDataVad
 *     MiInsertVad
 *     MiLockVad
 *     MiPrepareDataViewSubsections
 *     MiPreparePlaceholderVadReplacement
 *     MiSelectDataMapAddress
 */

__int64 __fastcall MiMapViewOfDataSection(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  int DataVad; // ebx
  ULONG_PTR v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  struct _KLOCK_ENTRIES *v20; // r9
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rbx
  __int64 v24[4]; // [rsp+20h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-A8h]
  __int64 v26; // [rsp+48h] [rbp-A0h]
  __int64 v27; // [rsp+50h] [rbp-98h]
  int v28; // [rsp+58h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-60h]
  int v30; // [rsp+94h] [rbp-54h]
  __int64 v31; // [rsp+98h] [rbp-50h]
  ULONG_PTR v32; // [rsp+A8h] [rbp-40h]

  memset_0(v24, 0, 0x98uLL);
  v24[1] = a5;
  v25 = a7;
  v26 = *a3;
  v27 = a8;
  v30 = a6;
  v24[0] = a2;
  v24[3] = a1;
  v24[2] = a4;
  result = MiInitializeDataMapParameters(v24);
  if ( (int)result >= 0 )
  {
    result = MiPrepareDataViewSubsections(v24);
    if ( (int)result >= 0 )
    {
      v13 = *(_QWORD *)(a2 + 88);
      CurrentThread = KeGetCurrentThread();
      DataVad = MiAllocateDataVad(v24);
      if ( DataVad < 0
        || (v16 = BugCheckParameter2,
            v28 |= 1u,
            LOCK_ADDRESS_SPACE((__int64)CurrentThread, v13),
            DataVad = MiSelectDataMapAddress(v24, v17, v18, v19),
            DataVad < 0)
        || (DataVad = MiInitializeDataVad(v24), DataVad < 0) )
      {
        MiDataVadErrorCleanup(v24);
        return (unsigned int)DataVad;
      }
      else
      {
        if ( v32 )
        {
          MiPreparePlaceholderVadReplacement(v32, v13, *(_QWORD *)(v13 + 1040) + 896LL);
          v21 = (AutoBoost *)KeAbPreAcquire(v16 + 40, 0LL, 0LL, v20);
          v23 = v21;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 40), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v16 + 40), v21, (struct _KTHREAD *)(v16 + 40));
          }
          if ( v23 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v23, v22);
            }
            else
            {
              *((_BYTE *)v23 + 10) = 1;
            }
          }
        }
        else
        {
          MiLockVad((__int64)CurrentThread, v16);
        }
        MiInsertVad(v16, v13, 0);
        result = MiHandleInsertedDataVad(v24);
        if ( (int)result >= 0 )
        {
          *a3 = v31;
        }
      }
    }
  }
  return result;
}
