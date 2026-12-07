/*
 * XREFs of LfsOpenLogFile
 * Callers:
 *     NtfsStartLogFile
 * Callees:
 *     LfsAddClientToList
 *     LfsDeallocateLfcb
 *     LfsInitializeReservedBuffers
 *     LfsReleaseLfcb
 *     LfsRemoveClientFromList
 *     LfsRestartLogFile
 *     memmove
 *     memset
 */

__int64 __fastcall LfsOpenLogFile(
        _FILE_OBJECT *a1,
        const void **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int *a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        _QWORD *a13,
        __int64 a14,
        int *a15)
{
  __int64 v17; // rdi
  _DWORD *restarted; // rsi
  __int64 v19; // r14
  SIZE_T v20; // rbx
  _DWORD *PoolWithTag; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rax
  _WORD *v25; // r8
  __int64 v26; // rcx
  size_t v27; // r8
  _QWORD *v28; // rax
  NTSTATUS v29; // eax
  unsigned int v30; // edi
  int v31; // ebx
  __int64 result; // rax

  v17 = 0LL;
  if ( *(_WORD *)a2 > 0x40u )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CcSetAdditionalCacheAttributes(a1, 1u, 1u);
  restarted = LfsRestartLogFile((__int64)a1, 1LL, 0, a5, a6, a11, (LARGE_INTEGER)NtfsSendLogEvent, a7, a14, a15);
  if ( (restarted[107] & 0x40) != 0 )
  {
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  for ( LOWORD(v19) = *(_WORD *)(*((_QWORD *)restarted + 25) + 12LL);
        (_WORD)v19 != 0xFFFF;
        LOWORD(v19) = *(_WORD *)(v17 + 18) )
  {
    v17 = *((_QWORD *)restarted + 26) + 160LL * (unsigned __int16)v19;
    if ( *(_DWORD *)(v17 + 28) == *(unsigned __int16 *)a2 )
    {
      v20 = *(unsigned __int16 *)a2;
      if ( RtlCompareMemory((const void *)(v17 + 32), a2[1], v20) == v20 )
      {
        break;
      }
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, ' sfL');
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  v22 = PoolWithTag + 2;
  v23 = (_QWORD *)*((_QWORD *)restarted + 2);
  if ( (_DWORD *)*v23 != restarted + 2 )
  {
    __fastfail(3u);
  }
  *v22 = restarted + 2;
  *((_QWORD *)PoolWithTag + 2) = v23;
  *v23 = v22;
  *((_QWORD *)restarted + 2) = v22;
  *((_QWORD *)PoolWithTag + 3) = restarted;
  v24 = *((_QWORD *)restarted + 57);
  *((_QWORD *)PoolWithTag + 7) = v24;
  ++*(_DWORD *)(v24 + 112);
  if ( (_WORD)v19 == 0xFFFF )
  {
    v25 = (_WORD *)(*((_QWORD *)restarted + 25) + 10LL);
    v19 = (unsigned __int16)*v25;
    if ( (_WORD)v19 == 0xFFFF )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v26 = *((_QWORD *)restarted + 26);
    v17 = v26 + 160 * v19;
    LfsRemoveClientFromList(v26, v17, v25);
    *(_QWORD *)(v17 + 8) = LfsZeroLsn;
    *(_QWORD *)v17 = *((_QWORD *)restarted + 33);
    v27 = *(unsigned __int16 *)a2;
    *(_DWORD *)(v17 + 28) = v27;
    memmove((void *)(v17 + 32), a2[1], v27);
    LfsAddClientToList(*((_QWORD *)restarted + 26), v19, (unsigned __int16 *)(*((_QWORD *)restarted + 25) + 12LL));
  }
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v17 + 20);
  *((_WORD *)PoolWithTag + 17) = v19;
  PoolWithTag[12] = v17 - restarted[52];
  if ( a10 )
  {
    v28 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x70uLL, 'rsfL');
    *((_QWORD *)restarted + 69) = v28;
    v29 = LfsInitializeReservedBuffers(v28);
    if ( v29 < 0 )
    {
      ExRaiseStatus(v29);
    }
  }
  else
  {
    *((_QWORD *)restarted + 69) = &unk_140098C88;
  }
  *((_QWORD *)restarted + 71) = a8;
  *((_QWORD *)restarted + 72) = TxfFlushTxfLsnForNtfsLsn;
  *a13 = PoolWithTag;
  v30 = *((unsigned __int16 *)restarted + 48);
  v31 = restarted[107];
  LfsReleaseLfcb((__int64)restarted);
  result = 2 * v30;
  if ( (v31 & 8) == 0 )
  {
    return v30;
  }
  return result;
}
