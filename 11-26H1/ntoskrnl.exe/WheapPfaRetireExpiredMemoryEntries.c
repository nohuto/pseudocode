/*
 * XREFs of WheapPfaRetireExpiredMemoryEntries
 * Callers:
 *     WheapPfaMemoryCheck
 * Callees:
 *     ExFreePoolWithTag
 *     WheapPfaLogPageMonitorRemoval
 */

void __fastcall WheapPfaRetireExpiredMemoryEntries(unsigned __int64 a1)
{
  __int64 v2; // rdx
  __int64 *v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 **v6; // rax

  v2 = *(unsigned int *)off_140E094F8;
  if ( (_DWORD)v2 )
  {
    if ( a1 >= 10000000 * v2 )
    {
      v3 = (__int64 *)WheapPfaList;
      v4 = a1 - 10000000 * v2;
      if ( WheapPfaList != &WheapPfaList )
      {
        do
        {
          v5 = *v3;
          if ( v3[4] <= v4 )
          {
            if ( *(__int64 **)(v5 + 8) != v3 || (v6 = (__int64 **)v3[1], *v6 != v3) )
            {
              __fastfail(3u);
            }
            *v6 = (__int64 *)v5;
            *(_QWORD *)(v5 + 8) = v6;
            WheapPfaLogPageMonitorRemoval((__int64)v3, 2, a1);
            ExFreePoolWithTag(v3, 'aehW');
          }
          v3 = (__int64 *)v5;
        }
        while ( (PVOID *)v5 != &WheapPfaList );
      }
    }
  }
}
