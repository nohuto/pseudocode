/*
 * XREFs of NtfsPreProcessIo
 * Callers:
 *     NtfsMultipleAsync
 *     NtfsNonCachedIo
 *     NtfsReadBootSector
 *     NtfsSingleAsync
 * Callees:
 *     <none>
 */

char __fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3)
{
  char result; // al
  signed __int32 v6; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(); // rcx
  __int64 v11; // r8

  result = *(_BYTE *)(a1 + 12) & 1;
  v6 = 0;
  if ( a3 )
  {
    if ( !result )
    {
      v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
LABEL_3:
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      if ( v6 )
      {
        return result;
      }
      goto LABEL_4;
    }
    *(_DWORD *)(a2 + 24) = a3;
  }
  else if ( !result )
  {
    goto LABEL_3;
  }
LABEL_4:
  if ( a3 )
  {
    v8 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
  }
  v9 = *(_QWORD *)(a1 + 208);
  v10 = NtfsMasterIrpSyncCompletionRoutine;
  v11 = *(_QWORD *)(a2 + 184);
  if ( !result )
  {
    v10 = (__int64 (__fastcall *)())&NtfsMasterIrpAsyncCompletionRoutine;
  }
  *(_QWORD *)(v11 - 16) = v10;
  *(_QWORD *)(v11 - 8) = v9;
  *(_BYTE *)(v11 - 69) = -32;
  if ( a3 )
  {
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
  }
  return result;
}
