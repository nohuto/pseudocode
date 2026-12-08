/*
 * XREFs of MmManageFaultRange
 * Callers:
 *     RtlpEnvRegisterFaultRange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MmManageFaultRange(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3)
{
  ULONG_PTR v3; // rbp
  int v6; // ebx
  ULONG *v7; // rdi
  __int64 i; // rcx
  __int64 result; // rax
  KIRQL v10; // r14
  _QWORD *v11; // rdx
  bool v12; // r8
  _QWORD *v13; // rax
  ULONG_PTR v14; // rbx
  __int64 j; // rdx
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h]
  ULONG_PTR v18; // [rsp+50h] [rbp-48h]

  v18 = 0LL;
  v3 = BugCheckParameter3 + BugCheckParameter4 - 1;
  v16 = 0LL;
  v17 = 0LL;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v7 = 0LL;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v7 = &MiState + 10 * i + 16;
      if ( !*((_QWORD *)&MiState + 5 * i + 11)
        && !_InterlockedCompareExchange64((volatile signed __int64 *)&MiState + 5 * i + 11, BugCheckParameter3, 0LL) )
      {
        *((_QWORD *)&MiState + 5 * i + 12) = v3;
        goto LABEL_12;
      }
    }
    if ( (_DWORD)i == 2 )
    {
      result = (__int64)ExAllocatePoolMm(
                          64LL,
                          40LL,
                          1983998285LL,
                          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      v7 = (ULONG *)result;
      if ( !result )
      {
        return result;
      }
      *(_QWORD *)(result + 24) = BugCheckParameter3;
      *(_QWORD *)(result + 32) = v3;
    }
  }
  else
  {
    *((_QWORD *)&v17 + 1) = BugCheckParameter3;
    v7 = (ULONG *)&v16;
    v18 = BugCheckParameter3 + BugCheckParameter4 - 1;
  }
LABEL_12:
  v10 = ExAcquireSpinLockExclusive(&dword_140E2C970);
  if ( !v6 )
  {
    v14 = qword_140E2C978[0];
    while ( v14 )
    {
      if ( *((_QWORD *)v7 + 3) <= *(_QWORD *)(v14 + 32) )
      {
        if ( *((_QWORD *)v7 + 4) >= *(_QWORD *)(v14 + 24) )
        {
          break;
        }
        v14 = *(_QWORD *)v14;
      }
      else
      {
        v14 = *(_QWORD *)(v14 + 8);
      }
    }
    if ( *(_QWORD *)(v14 + 24) != BugCheckParameter3 || *(_QWORD *)(v14 + 32) != v3 )
    {
      KeBugCheckEx(0x1Au, 0x5231uLL, v14, BugCheckParameter3, BugCheckParameter4);
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)qword_140E2C978, v14);
    goto LABEL_31;
  }
  v11 = (_QWORD *)qword_140E2C978[0];
  v12 = 0;
  if ( !qword_140E2C978[0] )
  {
    goto LABEL_21;
  }
  while ( *((_QWORD *)v7 + 3) <= v11[4] && *((_QWORD *)v7 + 4) < v11[3] )
  {
    v13 = (_QWORD *)*v11;
    if ( !*v11 )
    {
      goto LABEL_21;
    }
LABEL_19:
    v11 = v13;
  }
  v13 = (_QWORD *)v11[1];
  if ( v13 )
  {
    goto LABEL_19;
  }
  v12 = 1;
LABEL_21:
  RtlAvlInsertNodeEx((LIST_ENTRY *)qword_140E2C978, (unsigned __int64)v11, v12, v7);
  v14 = 0LL;
LABEL_31:
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2C970);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2C970, v10);
  }
  if ( v14 )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      if ( (ULONG *)v14 == &MiState + 8 * j + 2 * j + 16 )
      {
        return 1LL;
      }
    }
    ExFreePoolWithTag((PVOID)v14, 0);
  }
  return 1LL;
}
