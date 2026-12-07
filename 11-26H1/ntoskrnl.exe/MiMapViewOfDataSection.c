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
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rbx
  __int64 v23[4]; // [rsp+20h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-A8h]
  __int64 v25; // [rsp+48h] [rbp-A0h]
  __int64 v26; // [rsp+50h] [rbp-98h]
  int v27; // [rsp+58h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-60h]
  int v29; // [rsp+94h] [rbp-54h]
  __int64 v30; // [rsp+98h] [rbp-50h]
  ULONG_PTR v31; // [rsp+A8h] [rbp-40h]

  memset_0(v23, 0, 0x98uLL);
  v23[1] = a5;
  v24 = a7;
  v25 = *a3;
  v26 = a8;
  v29 = a6;
  v23[0] = a2;
  v23[3] = a1;
  v23[2] = a4;
  result = MiInitializeDataMapParameters(v23);
  if ( (int)result >= 0 )
  {
    result = MiPrepareDataViewSubsections(v23);
    if ( (int)result >= 0 )
    {
      v13 = *(_QWORD *)(a2 + 88);
      CurrentThread = KeGetCurrentThread();
      DataVad = MiAllocateDataVad(v23);
      if ( DataVad < 0
        || (v16 = BugCheckParameter2,
            v27 |= 1u,
            LOCK_ADDRESS_SPACE((__int64)CurrentThread, v13),
            DataVad = MiSelectDataMapAddress(v23, v17, v18, v19),
            DataVad < 0)
        || (DataVad = MiInitializeDataVad(v23), DataVad < 0) )
      {
        MiDataVadErrorCleanup(v23);
        return (unsigned int)DataVad;
      }
      else
      {
        if ( v31 )
        {
          MiPreparePlaceholderVadReplacement(v31, v13, *(_QWORD *)(v13 + 1040) + 896LL);
          v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v16 + 40), 0LL);
          v22 = v20;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 40), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v16 + 40), v20, (struct _KTHREAD *)(v16 + 40));
          }
          if ( v22 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v22, v21);
            }
            else
            {
              *((_BYTE *)v22 + 10) = 1;
            }
          }
        }
        else
        {
          MiLockVad((__int64)CurrentThread, v16);
        }
        MiInsertVad(v16, v13, 0);
        result = MiHandleInsertedDataVad(v23);
        if ( (int)result >= 0 )
        {
          *a3 = v30;
        }
      }
    }
  }
  return result;
}
