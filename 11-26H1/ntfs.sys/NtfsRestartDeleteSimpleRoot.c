/*
 * XREFs of NtfsRestartDeleteSimpleRoot
 * Callers:
 *     DoAction
 *     InsertSimpleRoot
 * Callees:
 *     memmove
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsRestartDeleteSimpleRoot(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4, char a5)
{
  __int64 v5; // rbx
  unsigned __int64 v7; // rdi
  __int64 v10; // rcx
  int v11; // r8d
  unsigned int v12; // r15d
  int v13; // edi
  const void *v14; // rdx
  int v15; // r9d
  int v16; // ecx
  char v17; // bl
  int v18; // r9d

  v5 = a2[4];
  v7 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  memmove(a2, (char *)a2 + v5, v7 + *(unsigned int *)(v7 + 4) - ((_QWORD)a2 + v5));
  *(_DWORD *)(a4 + 16) -= v5;
  *(_DWORD *)(v7 + 4) -= v5;
  *(_DWORD *)(v7 + 8) -= v5;
  v10 = *(unsigned int *)(a4 + 4);
  v11 = *(_DWORD *)(a3 + 24);
  v12 = *(_DWORD *)(a4 + 4) - v5;
  v13 = v12 - v10;
  v14 = (const void *)(v10 + a4);
  v15 = v11 - (v10 + a4);
  v16 = *(_DWORD *)(a3 + 28) - v11;
  v17 = 0;
  v18 = a3 + v15;
  if ( v18 < 0
    || *(_DWORD *)(a3 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL)
    || v16 < 0
    || v18 >= (unsigned int)v11
    || a4 > (unsigned __int64)v14
    || v13 > v16
    || v11 <= -v13 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x168000339E3LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x168000339E3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x339E3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 211427LL);
    }
  }
  else
  {
    memmove((void *)(a4 + v12), v14, v18);
    *(_DWORD *)(a3 + 24) += v13;
    v17 = 1;
    *(_DWORD *)(a4 + 4) = v12;
  }
  return v17;
}
