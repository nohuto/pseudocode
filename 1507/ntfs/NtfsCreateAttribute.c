/*
 * XREFs of NtfsCreateAttribute @ 0x1C00E0824
 * Callers:
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsCreateAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char a7,
        char a8,
        __int16 *a9)
{
  __int16 v13; // bx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v23; // [rsp+58h] [rbp-90h]
  __int64 v24[12]; // [rsp+70h] [rbp-78h] BYREF

  v23 = 0LL;
  v13 = 0;
  memset(v24, 0, 0x58uLL);
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    a8 = 1;
  }
  else if ( (*(_DWORD *)(a2 + 16) & 0x8000) == 0 )
  {
    if ( a9 )
    {
      v13 = *a9;
    }
    else
    {
      v14 = *(_QWORD *)(a3 + 88);
      if ( a5 == *(_QWORD *)(v14 + 224) )
      {
        v15 = *(_QWORD *)(v14 + 32);
      }
      else
      {
        if ( !a5 )
        {
          v13 = (*(_DWORD *)(a3 + 160) & 0x800) != 0;
          goto LABEL_9;
        }
        v15 = *(_QWORD *)(a5 + 24);
      }
      v13 = *(_WORD *)(v15 + 444);
    }
    v13 = (unsigned __int8)v13;
  }
LABEL_9:
  v16 = a6;
  if ( a9 )
  {
    v13 |= *a9 & 0x4000;
    if ( a6 )
      v13 |= *a9 & 0x8000;
  }
  if ( (v13 & 0x80FF) != 0 )
  {
    v18 = *(_QWORD *)(a4 + 176);
    v19 = 16 << *(_DWORD *)(v18 + 472);
    v20 = *(_DWORD *)(v18 + 4752);
    if ( v20 < v19 )
      v19 = v20;
    v16 = -v19 & ((int)(v19 - 1) + a6);
  }
  if ( a8 || v16 )
  {
    v17 = v16;
    if ( v13 < 0 )
      v17 = 0LL;
    if ( !NtfsAllocateAttribute(a1, a4, *(_DWORD *)(a4 + 240), a4 + 248, v13, 0, a7, v17, 0LL) )
      *(_DWORD *)(a1 + 4) |= 1u;
    if ( v13 < 0 && v16 )
      NtfsAddSparseAllocation(a1, 0LL, a4, 0LL, v16);
    _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 496) & 0x80u) != 0 && *(_QWORD *)(a3 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a3, 1);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)(a4 + 240),
      (const UNICODE_STRING *)(a4 + 248),
      0LL,
      0,
      v13,
      0LL,
      a7,
      v24);
    v23 = v24[0];
  }
  _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFDF);
  NtfsUpdateScbFromAttribute(a1, a4, v23);
  return NtfsCleanupAttributeContext(v21, v24);
}
