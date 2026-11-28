/*
 * XREFs of NtfsPreProcessIo @ 0x1C001DC6C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsMultipleAsync @ 0x1C000B110 (NtfsMultipleAsync.c)
 *     NtfsSingleAsync @ 0x1C001DB58 (NtfsSingleAsync.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3)
{
  char v4; // r10
  signed __int32 v5; // edx
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rdx
  __int64 v8; // rax
  __int64 result; // rax

  v4 = *(_BYTE *)(a1 + 8) & 1;
  v5 = 0;
  if ( a3 )
  {
    if ( v4 )
      *(_DWORD *)(a2 + 24) = a3;
    else
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
  }
  if ( !v4 )
  {
    result = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(result + 3) |= 1u;
  }
  if ( !v5 )
  {
    if ( a3 )
    {
      v8 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
      *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
      *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
      *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
      *(_BYTE *)(v8 - 69) = 0;
    }
    v6 = *(_QWORD *)(a1 + 168);
    v7 = NtfsMasterIrpAsyncCompletionRoutine;
    if ( v4 )
      v7 = NtfsMasterIrpSyncCompletionRoutine;
    result = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(result - 16) = v7;
    *(_QWORD *)(result - 8) = v6;
    *(_BYTE *)(result - 69) = -32;
    if ( a3 )
    {
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
    }
  }
  return result;
}
