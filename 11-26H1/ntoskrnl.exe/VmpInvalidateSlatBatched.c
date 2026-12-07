/*
 * XREFs of VmpInvalidateSlatBatched
 * Callers:
 *     VmpRemoveMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     VmpFindNextPinnedPageStateHelper
 *     VmpInsertInvalidateListRange
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessInvalidateList
 */

char __fastcall VmpInvalidateSlatBatched(
        PEX_SPIN_LOCK SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5,
        int a6,
        unsigned int **a7)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned int *v10; // rbx
  char v11; // cl
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rdx
  int v16; // r15d
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 NextPinnedPageStateHelper; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  KIRQL v22; // al
  unsigned __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned __int64 v25; // [rsp+88h] [rbp+10h]
  unsigned __int64 v26; // [rsp+90h] [rbp+18h]
  unsigned __int64 v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v7 = a4;
  v8 = a3;
  if ( !a7 || (v10 = *a7) == 0LL )
  {
    v7 = a4;
    v10 = (unsigned int *)((char *)KeGetCurrentPrcb()->VmInternal + 4608);
  }
  v11 = a6;
  while ( 1 )
  {
    v12 = a2;
    v13 = v7;
    if ( v7 > 0x40000 )
    {
      v13 = 0x40000LL;
    }
    v14 = 0LL;
    v25 = v13 + a2;
    v15 = v13 + a2 - 1;
    v24 = v15;
    if ( v13 )
    {
      v16 = v11 & 4;
      while ( 1 )
      {
        if ( v16 || (v18 = VmpFindNextPinnedPageStateHelper((__int64)SpinLock, v12, v15, 1), v18 == -1LL) )
        {
          v17 = v13 - v14;
        }
        else
        {
          if ( v18 == v12 )
          {
            NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper((__int64)SpinLock, v12, v24, 0);
            if ( NextPinnedPageStateHelper == -1LL )
            {
              goto LABEL_20;
            }
            v14 += NextPinnedPageStateHelper - v12;
            v20 = NextPinnedPageStateHelper - v12;
            v12 = NextPinnedPageStateHelper;
            v8 += v20;
            goto LABEL_19;
          }
          v17 = v18 - v12;
        }
        if ( (a6 & 1) != 0 )
        {
          VmpInvalidateOutstandingFaults((__int64)SpinLock, v8, v17);
        }
        VmpInsertInvalidateListRange((__int64)SpinLock, v10, v12, v8, v17, a6);
        v12 += v17;
        v8 += v17;
        v14 += v17;
LABEL_19:
        v15 = v24;
        if ( v14 >= v13 )
        {
LABEL_20:
          v7 = v27;
          break;
        }
      }
    }
    v21 = v7 - v13;
    v27 = v21;
    if ( !v21 )
    {
      break;
    }
    if ( *((_QWORD *)v10 + 1) )
    {
      VmpProcessInvalidateList((__int64)SpinLock, v10);
    }
    v10[1] = 0;
    if ( *a5 == -2LL )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusive(SpinLock, *a5);
    }
    v8 = v13 + v26;
    v26 += v13;
    v22 = ExAcquireSpinLockExclusive(SpinLock);
    v11 = a6;
    a2 = v25;
    *a5 = v22;
    v7 = v27;
    v10 = (unsigned int *)((char *)KeGetCurrentPrcb()->VmInternal + 4608);
  }
  if ( a7 )
  {
    *a7 = v10;
  }
  else
  {
    if ( *((_QWORD *)v10 + 1) )
    {
      LOBYTE(v21) = VmpProcessInvalidateList((__int64)SpinLock, v10);
    }
    v10[1] = 0;
  }
  return v21;
}
