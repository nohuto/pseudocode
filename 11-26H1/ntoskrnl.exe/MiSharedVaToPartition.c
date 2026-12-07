/*
 * XREFs of MiSharedVaToPartition
 * Callers:
 *     MiActOnPte
 *     MiCreateSharedZeroPages
 *     MiEvaluatePageFileRead
 * Callees:
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiIsPrototypePteVadLookup
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockVadTree
 *     MiReadPteShadow
 *     MiUnlockVadTree
 */

ULONG_PTR *__fastcall MiSharedVaToPartition(__int64 a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v4; // r10
  unsigned __int64 v5; // r11
  ULONG_PTR *result; // rax
  __int64 *v7; // rcx
  unsigned __int64 PteShadow; // r8
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  unsigned __int64 v13; // r9
  _QWORD *CloneAddress; // rax
  struct _LIST_ENTRY *Address; // rbx
  int IsEnabledNoReportingNoInline; // eax
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v19; // rbx
  _QWORD *v20; // rdx
  unsigned __int64 v21; // r8

  v4 = a1;
  v5 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    MiReadPteShadow((unsigned __int64)a3, *a3);
  }
  if ( !byte_140E2EF94 )
  {
    return &MiSystemPartition;
  }
  v7 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  PteShadow = *v7;
  v9 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v4 + 174));
  if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= v5 )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v7, *v7);
  }
  if ( (PteShadow & 0x400) != 0 )
  {
    LOBYTE(v10) = MiIsPrototypePteVadLookup(PteShadow);
    if ( !v10 && (PteShadow & 0x800) != 0 )
    {
      return **(ULONG_PTR ***)(((v11 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    }
  }
  if ( a2 >= 0xFFFF800000000000uLL )
  {
    if ( (*(_DWORD *)(v4 + 184) & 0xF) != 4 )
    {
      return (ULONG_PTR *)v9;
    }
    v19 = 0LL;
    MiLockVadTree(5);
    v20 = P;
    if ( P )
    {
      do
      {
        v21 = v20[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( a2 >= v21 + v20[4] )
        {
          v20 = (_QWORD *)v20[1];
        }
        else
        {
          if ( a2 >= v21 )
          {
            break;
          }
          v20 = (_QWORD *)*v20;
        }
      }
      while ( v20 );
      if ( v20 )
      {
        v19 = *(struct _LIST_ENTRY **)v20[6];
      }
    }
    MiUnlockVadTree(5, 0x11u);
LABEL_35:
    if ( v19 )
    {
      return (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (HIDWORD(v19[3].Blink) & 0x3FF));
    }
    return (ULONG_PTR *)v9;
  }
  LOBYTE(v12) = MiIsPrototypePteVadLookup(PteShadow);
  if ( v12 )
  {
LABEL_18:
    MiLockVadTree(1);
    Address = MiLocateAddress(a2);
    MiUnlockVadTree(1, 0x11u);
    IsEnabledNoReportingNoInline = Feature_2227935547__private_IsEnabledNoReportingNoInline();
    if ( !Address )
    {
      return (ULONG_PTR *)v9;
    }
    if ( !(IsEnabledNoReportingNoInline
         ? ((__int64)Address[3].Flink & 0x80001) == 0
         : ((__int64)Address[3].Flink & 0x80000) == 0) )
    {
      return (ULONG_PTR *)v9;
    }
    Flink = Address[5].Flink;
    if ( !Flink )
    {
      return (ULONG_PTR *)v9;
    }
    v19 = Flink->Flink;
    goto LABEL_35;
  }
  CloneAddress = MiLocateCloneAddress((__int64)KeGetCurrentThread()->ApcState.Process, v13);
  if ( !CloneAddress || (result = *(ULONG_PTR **)(CloneAddress[7] + 24LL)) == 0LL )
  {
    v9 = 0LL;
    goto LABEL_18;
  }
  return result;
}
