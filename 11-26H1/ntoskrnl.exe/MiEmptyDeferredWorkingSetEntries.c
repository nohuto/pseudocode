/*
 * XREFs of MiEmptyDeferredWorkingSetEntries
 * Callers:
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiConfirmFaultClusterDescriptor
 *     MiMakeSystemCachePtesValid
 *     MiQueueCoreWorkingSetEntries
 * Callees:
 *     MiAddWorkingSetEntries
 */

__int64 __fastcall MiEmptyDeferredWorkingSetEntries(__int64 a1)
{
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // rax
  char v5; // cl
  unsigned __int64 v6; // rdx
  int v7; // r9d
  char v8; // al
  __int64 result; // rax

  v2 = *(_QWORD *)a1;
  v3 = (__int64)(*(_QWORD *)(a1 + 16) << 25) >> 16 << 25;
  v4 = *(unsigned __int16 *)(a1 + 8);
  v5 = *(_BYTE *)(a1 + 13) & 2;
  v6 = (v4 << 12) + (v3 >> 16);
  v7 = v5 != 0 ? 2 : 0;
  if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v8 = 5;
    LOBYTE(v7) = 7;
  }
  else
  {
    if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 )
    {
      goto LABEL_5;
    }
    v8 = 4;
    LOBYTE(v7) = 6;
  }
  if ( !v5 )
  {
    LOBYTE(v7) = v8;
  }
LABEL_5:
  MiAddWorkingSetEntries(v2, v6, *(unsigned __int16 *)(a1 + 10), v7);
  result = 0LL;
  *(_WORD *)(a1 + 10) = 0;
  return result;
}
