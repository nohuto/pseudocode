/*
 * XREFs of BinarySearchIndex @ 0x140131A60
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_581156152__private_IsEnabledDeviceUsageNoInline @ 0x14004A52C (Feature_581156152__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_99063097__private_IsEnabledDeviceUsageNoInline @ 0x14004A5DC (Feature_99063097__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTxfIdCompareValues @ 0x1400C8B70 (NtfsTxfIdCompareValues.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsFileCompareValues @ 0x14018CCD0 (NtfsFileCompareValues.c)
 *     DummyCompareValues @ 0x14025AFE0 (DummyCompareValues.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _BYTE *PoolWithTag; // r15
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  char *v13; // r12
  int v14; // ebp
  unsigned int v15; // edi
  unsigned int v16; // esi
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v25; // [rsp+20h] [rbp-4B8h]
  __int64 v27[2]; // [rsp+58h] [rbp-480h] BYREF
  unsigned int *v28; // [rsp+68h] [rbp-470h]
  __int64 v29; // [rsp+70h] [rbp-468h]
  __int64 v30; // [rsp+78h] [rbp-460h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v27[0] = a3;
  v30 = a4;
  v29 = a5;
  memset(Src, 0, sizeof(Src));
  PoolWithTag = Src;
  v9 = 128;
  v28 = *(unsigned int **)(a4 + 16);
  v10 = *v28;
  v11 = v28[1];
  v12 = (unsigned __int64)v28 + v10;
  v13 = (char *)v28 + v11;
  if ( (unsigned int)v10 >= (unsigned int)v11 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8,
      1317378,
      0,
      *(_QWORD *)(a2 + 184) + 8LL,
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141A02LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A02u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1317378LL);
  }
  v14 = 0;
  v15 = 0;
  while ( v12 < (unsigned __int64)v13 )
  {
    if ( v15 < v9 )
    {
      do
      {
        *(_QWORD *)&PoolWithTag[8 * v15] = v12;
        if ( !*(_WORD *)(v12 + 8) )
        {
          if ( PoolWithTag != Src )
            ExFreePoolWithTag(PoolWithTag, 0);
          NtfsAttachRepairInfo_IndexOffset(a1, v25, a2, v27[0], v30, 0LL, v12);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A37u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1317431LL);
        }
        v16 = v15 + 1;
        if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() )
        {
          ++v15;
          if ( (*(_BYTE *)(v12 + 12) & 2) != 0 )
            goto LABEL_19;
        }
        v15 = v16;
        v12 += *(unsigned __int16 *)(v12 + 8);
        if ( v12 >= (unsigned __int64)v13 )
          goto LABEL_19;
      }
      while ( v16 < v9 );
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8,
        1317480,
        0,
        *(_QWORD *)(a2 + 184) + 8LL,
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141A68LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A68u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1317480LL);
    }
    if ( (unsigned int)Feature_581156152__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = v28[2] / (8 * (unsigned __int64)(v28[3] & 1) + 16) + 2;
      if ( v9 <= 0x80 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8,
          1317503,
          0,
          *(_QWORD *)(a2 + 184) + 8LL,
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x18300141A7FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A7Fu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1317503LL);
      }
    }
    else
    {
      v9 = v28[2] / 0x18 + 2;
    }
    v17 = 8LL * v9;
    if ( v17 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x141A89u);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v17, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_19:
  v18 = v15 - 1;
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    v27[0] = 0LL;
    if ( v18 )
    {
      v19 = v29;
      do
      {
        v20 = v14 + ((v18 - v14) >> 1);
        v21 = *(_QWORD *)&PoolWithTag[8 * v20];
        v27[1] = v21 + 16;
        LODWORD(v27[0]) = *(unsigned __int16 *)(v21 + 10);
        if ( (*(_BYTE *)(v21 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 680))(v19, v27, *(_QWORD *)(a2 + 688)) != 1 )
        {
          v18 = v14 + ((v18 - v14) >> 1);
        }
        else
        {
          v14 = v20 + 1;
        }
      }
      while ( v14 != v18 );
    }
  }
  else if ( v18 )
  {
    do
    {
      v22 = v14 + ((v18 - v14) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v22] + 12LL) & 2) != 0
        || ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
             *(_QWORD *)(*(_QWORD *)(a1 + 104) + 784LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 104) + 780LL),
             v29) != 1 )
      {
        v18 = v14 + ((v18 - v14) >> 1);
      }
      else
      {
        v14 = v22 + 1;
      }
    }
    while ( v14 != v18 );
  }
  v23 = *(_QWORD *)&PoolWithTag[8 * v14];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v23;
}
