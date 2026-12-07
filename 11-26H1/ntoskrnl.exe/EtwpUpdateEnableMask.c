/*
 * XREFs of EtwpUpdateEnableMask
 * Callers:
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     NtTraceEvent
 * Callees:
 *     EtwpCheckLoggerControlAccess
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 */

void __fastcall EtwpUpdateEnableMask(__int64 a1, char a2, char a3, char a4, _WORD *a5)
{
  unsigned int i; // esi
  __int64 v9; // r10
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // r14
  __int64 v14; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v15; // rcx
  int v16; // edi

  for ( i = 0; i < 0x10; ++i )
  {
    v9 = 32LL * i;
    if ( *(_DWORD *)(v9 + a1 + 128) && (!a3 || (*(_DWORD *)(v9 + a1 + 136) & 0x400) != 0) )
    {
      v10 = *(unsigned __int16 *)(v9 + a1 + 134);
      if ( !a2 || (_WORD)v10 == *(_WORD *)(a1 + 88) )
      {
        v11 = *(_QWORD *)(a1 + 648);
        v12 = *(unsigned __int16 *)(v9 + a1 + 134);
        if ( v10 < *(_DWORD *)(v11 + 16) )
        {
          v13 = *(unsigned __int16 *)(v9 + a1 + 134);
          if ( (*(_BYTE *)(*(_QWORD *)(v11 + 712) + 8 * v13) & 1) == 0 )
          {
            if ( ExAcquireRundownProtectionCacheAwareEx(
                   *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v11 + 704) + 8 * v13),
                   1u) )
            {
              if ( v12 >= *(_DWORD *)(v11 + 16) || (v14 = *(_QWORD *)(*(_QWORD *)(v11 + 712) + 8 * v13), (v14 & 1) != 0) )
              {
                v15 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v11 + 704) + 8 * v13);
LABEL_15:
                ExReleaseRundownProtectionCacheAwareEx(v15, 1u);
                continue;
              }
              if ( !*(_DWORD *)(v14 + 320) )
              {
                v15 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(*(_QWORD *)(v14 + 1360) + 704LL)
                                                      + 8LL * *(unsigned int *)v14);
                goto LABEL_15;
              }
              if ( v14 )
              {
                v16 = 0;
                if ( !a4 || a2 )
                {
                  if ( (*(_DWORD *)(v14 + 12) & 0x1000000) != 0 )
                  {
                    v16 = -1073741790;
                  }
                }
                else if ( (*(_DWORD *)(v14 + 12) & 0x80u) != 0 )
                {
                  v16 = EtwpCheckLoggerControlAccess(0x200u, v14);
                }
                ExReleaseRundownProtectionCacheAwareEx(
                  *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v14 + 1360) + 704LL)
                                                 + 8LL * *(unsigned int *)v14),
                  1u);
                if ( !v16 )
                {
                  *a5 |= 1 << (i & 0xF);
                }
              }
            }
          }
        }
      }
    }
  }
}
