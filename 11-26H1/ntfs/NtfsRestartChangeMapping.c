/*
 * XREFs of NtfsRestartChangeMapping @ 0x14019B110
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRestartChangeMapping(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Src,
        size_t Size,
        __int64 *a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int64 v11; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned int v15; // ebx
  const void *v16; // rdx
  void *v17; // rcx
  int v18; // r9d
  unsigned __int64 v19; // rsi
  __int64 v20; // rdi
  char *v21; // rbx
  __int64 v22; // rbp
  int v23; // eax
  char v24; // r8
  char *v25; // rdx
  unsigned int v26; // eax
  size_t v27; // r8
  __int64 result; // rax
  __int64 v29; // rax
  __int64 *v30; // rbx
  __int64 v31; // [rsp+78h] [rbp+10h] BYREF

  v31 = a2;
  v9 = Size;
  v11 = a5;
  v13 = a9;
  v14 = a3 + a4;
  v15 = (a5 + Size + 7) & 0xFFFFFFF8;
  memmove(
    (void *)(v14 + v15),
    (const void *)(v14 + *(unsigned int *)(v14 + 4)),
    *(_DWORD *)(a3 + 24) - *(_DWORD *)(v14 + 4) - a4);
  v16 = Src;
  v17 = (void *)(v14 + v11);
  *(_DWORD *)(a3 + 24) += v15 - *(_DWORD *)(v14 + 4);
  *(_DWORD *)(v14 + 4) = v15;
  if ( v16 )
    memmove(v17, v16, v9);
  else
    memset(v17, 0, v9);
  v19 = v14 + *(unsigned int *)(v14 + 4);
  v20 = *(_QWORD *)(v14 + 16);
  v21 = (char *)(v14 + *(unsigned __int16 *)(v14 + 32));
  v22 = 0LL;
  while ( (unsigned __int64)v21 < v19 )
  {
    v23 = *v21;
    if ( !*v21 )
      break;
    v24 = *v21;
    v31 = 0LL;
    v25 = v21 + 1;
    v26 = (v23 >> 4) & 0xF;
    v27 = v24 & 0xF;
    v21 += v26 + (unsigned int)v27 + 1;
    if ( (unsigned __int64)v21 > v19 || (unsigned int)v27 > 8 || v26 > 8 || v25[v27 - 1] < 0 )
    {
      if ( v13 )
        v29 = *(_QWORD *)(v13 + 184);
      else
        v29 = 0LL;
      v30 = a8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 71300, v18, a8, v29, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF500011684LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11684u);
      if ( v13 )
        v22 = *(_QWORD *)(v13 + 184);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v30, v22, 71300LL);
    }
    memmove(&v31, v25, v27);
    v20 += v31;
  }
  result = v20 - 1;
  *(_QWORD *)(v14 + 24) = v20 - 1;
  return result;
}
