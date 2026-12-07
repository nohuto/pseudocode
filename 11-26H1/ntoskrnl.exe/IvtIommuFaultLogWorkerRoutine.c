/*
 * XREFs of IvtIommuFaultLogWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HalpIommuReportIommuFault
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IvtIommuFaultLogWorkerRoutine(__int64 *BugCheckParameter2)
{
  __int64 v1; // r15
  unsigned __int64 v3; // r14
  __int64 v4; // rbx
  unsigned int i; // r12d
  unsigned __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  signed __int32 v13[8]; // [rsp+0h] [rbp-59h] BYREF
  ULONG_PTR v14; // [rsp+30h] [rbp-29h]
  __int64 v15; // [rsp+38h] [rbp-21h]
  __int64 v16; // [rsp+40h] [rbp-19h] BYREF
  int v17; // [rsp+48h] [rbp-11h]
  __int64 v18; // [rsp+4Ch] [rbp-Dh]
  int v19; // [rsp+54h] [rbp-5h]
  __int128 v20; // [rsp+58h] [rbp-1h] BYREF
  __int128 v21; // [rsp+68h] [rbp+Fh]
  __int128 v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+88h] [rbp+2Fh]
  unsigned int BugCheckParameter3; // [rsp+C0h] [rbp+67h]

  v1 = BugCheckParameter2[1];
  BugCheckParameter3 = *(_DWORD *)(v1 + 52);
  v3 = *((unsigned __int8 *)BugCheckParameter2 + 221) + 1LL;
  if ( *((_BYTE *)BugCheckParameter2 + 320)
    && ((BugCheckParameter3 & 0x10) != 0 || (BugCheckParameter3 & 0x20) != 0 || (BugCheckParameter3 & 0x40) != 0) )
  {
    KeBugCheckEx(
      0x5Cu,
      0x502uLL,
      (ULONG_PTR)BugCheckParameter2,
      BugCheckParameter3,
      *(_QWORD *)(16 * (BYTE1(BugCheckParameter3) % v3)
                + 16 * (((unsigned __int64)BugCheckParameter2[27] >> 24) & 0x3FF)
                + v1));
  }
  if ( (BugCheckParameter3 & 2) != 0 && BugCheckParameter3 != -1 )
  {
    v4 = v1 + 16 * (((unsigned __int64)BugCheckParameter2[27] >> 24) & 0x3FF);
    for ( i = BYTE1(BugCheckParameter3); ; ++i )
    {
      v6 = i % v3;
      v7 = 2 * v6;
      v14 = *(_QWORD *)(v4 + 16 * v6);
      v15 = *(_QWORD *)(v4 + 16 * v6 + 8);
      if ( v15 >= 0 )
      {
        break;
      }
      if ( (v15 & 0xE000000000LL) != 0 && BYTE4(v15) <= 0x28u )
      {
        if ( *((_BYTE *)BugCheckParameter2 + 320) )
        {
          KeBugCheckEx(0x1FBu, 0x1000uLL, BYTE4(v15), (unsigned __int16)v15, v14 >> 12);
        }
      }
      else
      {
        v8 = *((unsigned int *)BugCheckParameter2 + 63);
        v23 = 0LL;
        v17 = v8;
        v21 = 0LL;
        v20 = 0LL;
        BYTE4(v20) = (int)v15 < 0;
        v9 = *((_DWORD *)BugCheckParameter2 + 63);
        v22 = 0LL;
        DWORD2(v22) = v9;
        v10 = *BugCheckParameter2;
        *(_QWORD *)&v21 = v14 >> 12;
        HIDWORD(v21) = BYTE4(v15);
        *(_QWORD *)&v22 = v10;
        v16 = 1LL;
        v19 = 0;
        v18 = (unsigned __int16)v15;
        LODWORD(v20) = 2;
        DWORD2(v21) = 1;
        HalpIommuReportIommuFault((__int64)&v16, (unsigned __int16)v15 | (unsigned __int64)(v8 << 16), (__int64)&v20);
      }
      v15 |= 0x8000000000000000uLL;
      *(_QWORD *)(v4 + 8 * v7 + 8) = v15;
      _InterlockedOr(v13, 0);
      BugCheckParameter3 = *(_DWORD *)(v1 + 52);
      if ( (BugCheckParameter3 & 2) == 0 )
      {
        break;
      }
    }
    *(_DWORD *)(BugCheckParameter2[1] + 52) = BugCheckParameter3 | 1;
    _InterlockedOr(v13, 0);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)BugCheckParameter2 + 117);
  *((_BYTE *)BugCheckParameter2 + 464) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)BugCheckParameter2 + 117);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
