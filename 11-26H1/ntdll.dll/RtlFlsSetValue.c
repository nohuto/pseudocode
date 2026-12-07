/*
 * XREFs of RtlFlsSetValue
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpFlsHeapAlloc
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlFlsSetValue(ULONG FlsIndex, PVOID FlsData)
{
  struct _TEB *v2; // rsi
  __int64 v5; // rbx
  int v6; // r14d
  _OWORD *v7; // rsi
  NTSTATUS result; // eax
  _QWORD *v9; // rax
  __int64 *v10; // rax

  v2 = NtCurrentTeb();
  if ( FlsIndex - 1 > 0xFEE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (__int64)v2->FlsData;
  if ( !v5 )
  {
    v9 = RtlpFlsHeapAlloc(0x58uLL);
    v5 = (__int64)v9;
    if ( !v9 )
    {
      return STATUS_NO_MEMORY;
    }
    *(_OWORD *)v9 = 0LL;
    v9[10] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    v9[9] = 0LL;
    v2->FlsData = v9;
    RtlAcquireSRWLockExclusive(&RtlpFlsContext);
    v10 = (__int64 *)qword_1801C3E80;
    if ( *(__int64 **)qword_1801C3E80 != &qword_1801C3E78 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = &qword_1801C3E78;
    *(_QWORD *)(v5 + 8) = v10;
    *v10 = v5;
    qword_1801C3E80 = v5;
    RtlReleaseSRWLockExclusive(&RtlpFlsContext);
  }
  _BitScanReverse((unsigned int *)&v6, FlsIndex + 16);
  v7 = *(_OWORD **)(v5 + 8LL * (unsigned int)(v6 - 4) + 16);
  if ( v7 )
  {
LABEL_4:
    result = 0;
    *((_QWORD *)v7 + ((FlsIndex + 16) ^ (1 << v6)) + 1) = FlsData;
    *(_DWORD *)(v5 + 80) |= 1u;
    return result;
  }
  v7 = RtlpFlsHeapAlloc((unsigned int)((8 << v6) + 8));
  if ( v7 )
  {
    *v7 = 0LL;
    if ( 1 << v6 )
    {
      memset_thunk_772440563353939046((char *)v7 + 8, 0, 8LL * (1 << v6));
    }
    *(_QWORD *)(v5 + 8LL * (unsigned int)(v6 - 4) + 16) = v7;
    goto LABEL_4;
  }
  return STATUS_NO_MEMORY;
}
