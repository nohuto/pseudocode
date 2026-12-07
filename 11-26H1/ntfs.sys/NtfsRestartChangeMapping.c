/*
 * XREFs of NtfsRestartChangeMapping
 * Callers:
 *     DoAction
 *     NtfsAddAttributeAllocation
 *     NtfsDeleteAttributeAllocation
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsRestartChangeMapping(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Src,
        size_t Size,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int64 v11; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned int v15; // ebx
  const void *v16; // rdx
  void *v17; // rcx
  __int64 v18; // r9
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
  int v30; // ebx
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
  {
    memmove(v17, v16, v9);
  }
  else
  {
    memset(v17, 0, v9);
  }
  v19 = v14 + *(unsigned int *)(v14 + 4);
  v20 = *(_QWORD *)(v14 + 16);
  v21 = (char *)(v14 + *(unsigned __int16 *)(v14 + 32));
  LODWORD(v22) = 0;
  while ( (unsigned __int64)v21 < v19 )
  {
    v23 = *v21;
    if ( !*v21 )
    {
      break;
    }
    v24 = *v21;
    v31 = 0LL;
    v25 = v21 + 1;
    v26 = (v23 >> 4) & 0xF;
    v27 = v24 & 0xF;
    v21 += v26 + (unsigned int)v27 + 1;
    if ( (unsigned __int64)v21 > v19 || (unsigned int)v27 > 8 || v26 > 8 || v25[v27 - 1] < 0 )
    {
      if ( v13 )
      {
        v29 = *(_QWORD *)(v13 + 184);
      }
      else
      {
        v29 = 0LL;
      }
      v30 = (int)a8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xF500011684LL, v18, a8, v29, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xF500011684LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11684u);
      }
      if ( v13 )
      {
        v22 = *(_QWORD *)(v13 + 184);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v30, v22, 71300LL);
    }
    memmove(&v31, v25, v27);
    v20 += v31;
  }
  result = v20 - 1;
  *(_QWORD *)(v14 + 24) = v20 - 1;
  return result;
}
