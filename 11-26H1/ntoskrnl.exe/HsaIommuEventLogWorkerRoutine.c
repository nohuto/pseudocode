/*
 * XREFs of HsaIommuEventLogWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HalpIommuReportIommuFault
 *     HsaProcessEventLogEntry
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HsaIommuEventLogWorkerRoutine(ULONG_PTR BugCheckParameter2)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  char v4; // r15
  __int64 v5; // r13
  char v6; // cl
  unsigned int v7; // edx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-69h] BYREF
  __int128 v16; // [rsp+20h] [rbp-49h] BYREF
  __int64 v17; // [rsp+30h] [rbp-39h]
  __int128 v18; // [rsp+38h] [rbp-31h] BYREF
  __int128 v19; // [rsp+48h] [rbp-21h]
  __int128 v20; // [rsp+58h] [rbp-11h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1h]
  __int128 v22; // [rsp+78h] [rbp+Fh]
  __int64 v23; // [rsp+88h] [rbp+1Fh]

  v1 = *(_QWORD **)BugCheckParameter2;
  v3 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 8224LL);
  if ( (v3 & 1) != 0 )
  {
    v4 = 1;
    while ( (v3 & 8) != 0 )
    {
      v3 = v1[1028];
    }
    v1[3] &= ~4uLL;
    _InterlockedOr(v15, 0);
  }
  else
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)(BugCheckParameter2 + 72);
  v6 = HIBYTE(v1[2]) & 0xF;
  v18 = 0LL;
  v7 = 1 << v6;
  v23 = 0LL;
  LODWORD(v17) = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v16 = 0LL;
  v8 = v1[1026];
  v9 = v1[1027];
  if ( v8 != v9 )
  {
    v10 = v7;
    do
    {
      HsaProcessEventLogEntry(BugCheckParameter2, v5 + 16 * ((v8 >> 4) & 0x7FFF), (__int64)&v18);
      if ( (_DWORD)v18 == 6 )
      {
        HIDWORD(v16) = WORD1(v19);
        DWORD2(v16) = (unsigned __int16)v19;
        *(_QWORD *)&v16 = 1LL;
        v23 = 0LL;
        v17 = 0LL;
        v20 = 0LL;
        BYTE4(v20) = BYTE4(v18) & 1;
        v22 = 0LL;
        v21 = *((unsigned __int64 *)&v18 + 1);
        v11 = *(_QWORD *)(BugCheckParameter2 + 8);
        DWORD2(v21) = (DWORD1(v18) >> 1) & 1;
        DWORD2(v22) = (unsigned __int16)v19;
        *(_QWORD *)&v22 = v11;
        LODWORD(v20) = 2;
        HIDWORD(v21) = 6;
        HalpIommuReportIommuFault(
          (__int64)&v16,
          WORD1(v19) | (unsigned __int64)((unsigned __int16)v19 << 16),
          (__int64)&v20);
      }
      v7 = -524273;
      v12 = (v8 + 16) ^ (v8 ^ (v8 + 16)) & 0xFFFFFFFFFFF8000FuLL;
      v8 = v12 & 0xFFFFFFFFFFF8000FuLL;
      if ( ((v12 >> 4) & 0x7FFF) != v10 )
      {
        v8 = v12;
      }
      v9 = v1[1027];
    }
    while ( v8 != v9 );
  }
  v1[1026] = v9;
  _InterlockedOr(v15, 0);
  v1[1028] |= 2uLL;
  _InterlockedOr(v15, 0);
  if ( v4 )
  {
    v1[1028] |= 1uLL;
    _InterlockedOr(v15, 0);
    v1[3] |= 4uLL;
    _InterlockedOr(v15, 0);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 356));
  *(_BYTE *)(BugCheckParameter2 + 352) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 356));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
