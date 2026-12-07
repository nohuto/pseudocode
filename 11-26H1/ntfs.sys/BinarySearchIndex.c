/*
 * XREFs of BinarySearchIndex
 * Callers:
 *     FindFirstIndexEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     Feature_581156152__private_IsEnabledDeviceUsageNoInline
 *     Feature_99063097__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsFileCompareValues
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v8; // rdx
  _BYTE *PoolWithTag; // r15
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // r12
  int v15; // ebp
  unsigned int v16; // edi
  unsigned int v17; // esi
  unsigned __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rbx
  int v26; // [rsp+20h] [rbp-4B8h]
  __int64 v28[2]; // [rsp+58h] [rbp-480h] BYREF
  unsigned int *v29; // [rsp+68h] [rbp-470h]
  __int64 v30; // [rsp+70h] [rbp-468h]
  __int64 v31; // [rsp+78h] [rbp-460h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v28[0] = a3;
  v31 = a4;
  v30 = a5;
  memset(Src, 0, sizeof(Src));
  v8 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v10 = 128;
  v29 = v8;
  v11 = *v8;
  v12 = v8[1];
  v13 = (unsigned __int64)v8 + v11;
  v14 = (char *)v8 + v12;
  if ( (unsigned int)v11 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x12C00141A02LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x12C00141A02LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A02u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1317378LL);
  }
  v15 = 0;
  v16 = 0;
  while ( v13 < (unsigned __int64)v14 )
  {
    if ( v16 < v10 )
    {
      do
      {
        *(_QWORD *)&PoolWithTag[8 * v16] = v13;
        if ( !*(_WORD *)(v13 + 8) )
        {
          if ( PoolWithTag != Src )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
          }
          NtfsAttachRepairInfo_IndexOffset(
            a1,
            (__int64)v8,
            0x12D00141A37LL,
            0,
            v26,
            a2,
            v28[0],
            (_QWORD *)v31,
            0LL,
            v13);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A37u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1317431LL);
        }
        v17 = v16 + 1;
        if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() )
        {
          ++v16;
          if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
          {
            goto LABEL_19;
          }
        }
        v16 = v17;
        v13 += *(unsigned __int16 *)(v13 + 8);
        if ( v13 >= (unsigned __int64)v14 )
        {
          goto LABEL_19;
        }
      }
      while ( v17 < v10 );
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12E00141A68LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x12E00141A68LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A68u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1317480LL);
    }
    if ( (unsigned int)Feature_581156152__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = v29[2] / (8 * (unsigned __int64)(v29[3] & 1) + 16) + 2;
      if ( v10 <= 0x80 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x18300141A7FLL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x18300141A7FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A7Fu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1317503LL);
      }
    }
    else
    {
      v10 = v29[2] / 0x18 + 2;
    }
    v18 = 8LL * v10;
    if ( v18 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x141A89u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v18, 'IFtN');
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_19:
  v19 = v16 - 1;
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    v28[0] = 0LL;
    if ( v19 )
    {
      v20 = v30;
      do
      {
        v21 = v15 + ((v19 - v15) >> 1);
        v22 = *(_QWORD *)&PoolWithTag[8 * v21];
        v28[1] = v22 + 16;
        LODWORD(v28[0]) = *(unsigned __int16 *)(v22 + 10);
        if ( (*(_BYTE *)(v22 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 680))(v20, v28, *(_QWORD *)(a2 + 688)) != 1 )
        {
          v19 = v15 + ((v19 - v15) >> 1);
        }
        else
        {
          v15 = v21 + 1;
        }
      }
      while ( v15 != v19 );
    }
  }
  else if ( v19 )
  {
    do
    {
      v23 = v15 + ((v19 - v15) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v23] + 12LL) & 2) != 0
        || ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
             *(_QWORD *)(*(_QWORD *)(a1 + 104) + 784LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 104) + 780LL),
             v30) != 1 )
      {
        v19 = v15 + ((v19 - v15) >> 1);
      }
      else
      {
        v15 = v23 + 1;
      }
    }
    while ( v15 != v19 );
  }
  v24 = *(_QWORD *)&PoolWithTag[8 * v15];
  if ( PoolWithTag != Src )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v24;
}
