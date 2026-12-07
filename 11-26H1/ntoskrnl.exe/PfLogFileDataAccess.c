/*
 * XREFs of PfLogFileDataAccess
 * Callers:
 *     MiLogRelocationRva
 * Callees:
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsGetPagePriorityThread
 */

__int64 __fastcall PfLogFileDataAccess(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  _QWORD *v5; // rdi
  __int64 v7; // rbx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // r10
  unsigned int v11; // edi
  unsigned int PagePriorityThread; // eax
  unsigned __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-28h]
  unsigned __int64 v21; // [rsp+50h] [rbp-18h]

  v5 = *(_QWORD **)(a2 + 544);
  v21 = 0LL;
  v19 = 0LL;
  v7 = v5[235];
  v20 = 0LL;
  _m_prefetchw((const void *)(v7 + 40));
  v8 = *(_QWORD *)(v7 + 40);
  do
  {
    if ( (unsigned __int64)(v8 + 1) <= 1 )
    {
      if ( v8 )
      {
        __fastfail(0xEu);
      }
      v7 = 0LL;
      goto LABEL_5;
    }
    v9 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 40), v8 + 1, v8);
  }
  while ( v9 != v8 );
  v10 = *(_QWORD *)(v7 + 32);
  if ( !v10 || *(_DWORD *)(v10 + 608) >= *(_DWORD *)(v10 + 612) )
  {
LABEL_5:
    v11 = -1073741637;
    goto LABEL_6;
  }
  PagePriorityThread = PsGetPagePriorityThread(a2);
  if ( PagePriorityThread < v17 )
  {
    v11 = 0;
  }
  else
  {
    v18 = v5[58];
    *(_QWORD *)&v20 = v15 & 0x7FFFFFFFFFFFFFFFLL | ((__int64)a5 << 63);
    *((_QWORD *)&v19 + 1) = v14 >> 12;
    *((_QWORD *)&v20 + 1) = (v5[63] ^ v18) & 0x1FFFFFFFFFFFFFFFLL;
    v21 = __PAIR64__(v18, xmmword_140F14668);
    *(_QWORD *)&v19 = a1;
    v11 = PfLogEvent(
            v16,
            10,
            dword_140E6746C
          + (unsigned int)((((SharedUserData.TickCountMultiplier
                            * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                          + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
            &v19,
            0x28u);
  }
LABEL_6:
  if ( v7 )
  {
    PsDereferencePartition(v7, 1951426128LL);
  }
  return v11;
}
