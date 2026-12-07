/*
 * XREFs of NtfsNavigateDownLcb
 * Callers:
 *     NtfsGetNextScb
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NtfsNavigateDownLcb(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  _QWORD *v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax

  v3 = *(_QWORD *)(a2 + 48);
  if ( (*(_DWORD *)(v3 + 4) & 1) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v3 + 176) & 0x10000000) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3) == 2 )
    {
      v5 = 0LL;
      while ( 1 )
      {
        v6 = *(_QWORD *)(a2 + 48);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
        v7 = (_QWORD *)(v6 + 48);
        v8 = *(_QWORD **)(v6 + 48);
        if ( v8 != (_QWORD *)(v6 + 48) )
        {
          v9 = *(_QWORD **)(v6 + 48);
          while ( 1 )
          {
            v10 = v8;
            if ( v5 )
            {
              v10 = (_QWORD *)v5[7];
              if ( v10 == v7 )
              {
                break;
              }
              v8 = v9;
            }
            else
            {
              v9 = (_QWORD *)*v7;
            }
            v5 = v10 - 7;
            if ( (*((_DWORD *)v10 - 13) & 2) == 0 )
            {
              goto LABEL_13;
            }
          }
        }
        v5 = 0LL;
LABEL_13:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
        if ( !v5 )
        {
          break;
        }
        if ( (*(_BYTE *)(v5[24] + 65LL) & 3) == 1 )
        {
          return 0LL;
        }
      }
    }
    return 1LL;
  }
  return !a3 || *(_DWORD *)(a2 + 188);
}
