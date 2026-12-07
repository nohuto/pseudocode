/*
 * XREFs of PfpCopyEvent
 * Callers:
 *     PfpFlushBuffers
 *     PfpFlushEventBuffers
 * Callees:
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PfpLogPageAccess
 *     PfTReplaceCurrentBuffer
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall PfpCopyEvent(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbx
  int v4; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx
  unsigned __int8 v13; // r9
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r10
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rsi
  PEPROCESS v23; // rcx
  struct _LIST_ENTRY *Flink; // r8
  unsigned __int64 v25; // rdx
  __int128 v26; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+68h] [rbp+10h] BYREF
  PEPROCESS Process; // [rsp+70h] [rbp+18h] BYREF

  v2 = *a2;
  v4 = *a2;
  Process = 0LL;
  if ( (v4 & 0x1F000) == 0xA000LL )
  {
    v10 = a2[4];
    v11 = *((unsigned int *)a2 + 12);
    v12 = v11;
    v13 = -1;
    v26 = 0LL;
    if ( (v10 & 0x7FFFFFFFFFFFFFFFuLL) < 0xFF )
    {
      v13 = v10;
    }
    v14 = 2LL;
    if ( v10 >= 0 )
    {
      v14 = 4098LL;
    }
    v15 = a2[3];
    v16 = v11 & 0xFFFFFFFFFF000000uLL | v14;
    v17 = a2[5];
    DWORD2(v26) = v13 | (v12 << 8);
    v27 = (v15 << 12) | 1;
    v18 = PfpLogPageAccess(a1, v17, &v27, &v26, (__int64)(a2 + 3), 1, v16, *((__int64 *)&v26 + 1));
    if ( v18 )
    {
      v19 = *(_QWORD *)(a1 + 152);
      v20 = (v19 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
      v21 = *(unsigned __int16 *)(v18 + 10) - (unsigned int)*(unsigned __int16 *)(v19 + 36);
      v22 = 5 * v21;
      if ( (*(_BYTE *)(v20 + 40 * v21 + 8) & 4) != 0
        && PsLookupProcessByProcessId((HANDLE)*((unsigned int *)a2 + 13), &Process) >= 0 )
      {
        v23 = Process;
        Flink = Process[1].Header.WaitListHead.Flink;
        if ( (((unsigned __int64)Flink ^ (unsigned __int64)Process[1].ThreadListHead.Flink) & 0x1FFFFFFFFFFFFFFFLL) == a2[5]
          && Flink )
        {
          if ( Process[1].ThreadListHead.Flink )
          {
            v25 = *(_QWORD *)(v20 + 8 * v22 + 8) & 0xFFFFFFFFFFFFFFF8uLL | 1;
            *(_QWORD *)(v20 + 8 * v22 + 8) = v25;
            *(_QWORD *)(v20 + 8 * v22 + 8) = v25 & 7 | (8
                                                      * ((__int64)v23[1].Header.WaitListHead.Flink ^ (__int64)v23[1].ThreadListHead.Flink));
            *(_DWORD *)(v20 + 8 * v22 + 20) = HIDWORD(v23[1].CpuPartitionList.Blink);
            *(_DWORD *)(v20 + 8 * v22 + 16) = v23[1].Header.WaitListHead.Flink;
          }
        }
        ObfDereferenceObjectWithTag(v23, 'tlfD');
      }
      return 0LL;
    }
    else
    {
      return 3221225864LL;
    }
  }
  else
  {
    v6 = (v2 >> 2) & 0x3FF;
    do
    {
      v7 = *(_QWORD *)(a1 + 112);
      v8 = *(unsigned int *)(v7 + 16);
      if ( (unsigned int)(v8 + v6) <= *(_DWORD *)(v7 + 20) )
      {
        *(_DWORD *)(v7 + 16) = v8 + v6;
        memmove((void *)(16 * v8 + ((v7 + 31) & 0xFFFFFFFFFFFFFFF8uLL)), a2, (unsigned int)(16 * v6));
        return 0LL;
      }
    }
    while ( (unsigned int)PfTReplaceCurrentBuffer(a1, a1 + 88) != -1073741823 );
    return 3221225626LL;
  }
}
