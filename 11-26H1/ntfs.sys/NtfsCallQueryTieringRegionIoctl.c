/*
 * XREFs of NtfsCallQueryTieringRegionIoctl
 * Callers:
 *     NtfsQueryRegionInfo
 *     NtfsQueryTieringRegionInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsDeviceIoControl2
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        _OWORD *a7,
        _IRP **a8,
        char *a9,
        _QWORD *a10)
{
  unsigned int v10; // r13d
  char v11; // cl
  int v12; // r12d
  unsigned __int64 v13; // rax
  unsigned int v14; // r15d
  unsigned int v16; // eax
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // eax
  _IRP *PoolWithTag; // rsi
  _OWORD *v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 SystemBuffer_high; // rdx
  unsigned __int64 v28; // rax
  unsigned int v29; // ecx
  bool v30; // al
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  char v33; // [rsp+40h] [rbp-58h]
  char v34; // [rsp+41h] [rbp-57h]
  unsigned int Flink; // [rsp+58h] [rbp-40h]
  bool v39; // [rsp+F0h] [rbp+58h]

  v10 = a4;
  v11 = 1;
  v33 = 1;
  v12 = 0;
  Flink = 0;
  *a8 = 0LL;
  v13 = 16LL * a6;
  if ( v13 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225621LL;
    }
    v32 = 1220201;
    goto LABEL_82;
  }
  v14 = v13 + 16;
  if ( (int)v13 + 16 < (unsigned int)v13 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225621LL;
    }
    v32 = 1220214;
LABEL_82:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v32);
    return 3221225621LL;
  }
  if ( v14 <= 0x20 )
  {
    v14 = 32;
  }
  if ( a3 && a3 < v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129E94u);
    }
    return 3221225485LL;
  }
  v16 = v14 + 32;
  v17 = -1;
  if ( v14 + 32 >= v14 )
  {
    v17 = v14 + 32;
  }
  v18 = v16 < v14 ? 0xC0000095 : 0;
  if ( v16 < v14 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v18;
    }
    v19 = 1220256;
    goto LABEL_15;
  }
  if ( !a4 )
  {
    goto LABEL_26;
  }
  v20 = a4 + 40;
  v21 = -1;
  if ( a4 + 40 >= a4 )
  {
    v21 = a4 + 40;
  }
  v10 = v21;
  v18 = v20 < a4 ? 0xC0000095 : 0;
  if ( v20 < a4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v18;
    }
    v19 = 1220280;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  v11 = 0;
  v33 = 0;
  if ( v17 >= v21 )
  {
    v21 = v17;
  }
  v17 = v21;
  do
  {
LABEL_26:
    v39 = 0;
    if ( v18 == -2147483643 && v11 )
    {
      v33 = 0;
      v17 = v12;
    }
    if ( v17 <= 0x400 )
    {
      v34 = 1;
      v17 = 1024;
      PoolWithTag = (_IRP *)ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
    }
    else
    {
      v34 = 0;
      PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, v17, 'fFtN');
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129EF4u);
        }
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v17);
    *(_DWORD *)&PoolWithTag->Type = 28;
    *(_DWORD *)(&PoolWithTag->Size + 1) = -2147483637;
    LODWORD(PoolWithTag->MdlAddress) = 1;
    HIDWORD(PoolWithTag->MdlAddress) = 32;
    PoolWithTag->Flags = v14;
    HIDWORD(PoolWithTag->ThreadListEntry.Flink) = v14;
    LODWORD(PoolWithTag->ThreadListEntry.Flink) = 32;
    LODWORD(PoolWithTag->ThreadListEntry.Blink) = a5;
    HIDWORD(PoolWithTag->ThreadListEntry.Blink) = a6;
    if ( a6 )
    {
      v23 = a7;
      v24 = a6;
      do
      {
        *(_OWORD *)((char *)v23 + (char *)&PoolWithTag->ThreadListEntry - (char *)a7 + 16) = *v23;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    v25 = v17;
    if ( v10 )
    {
      v25 = v10;
    }
    v26 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x2D9404u, PoolWithTag, v17, v25, 3);
    v18 = v26;
    if ( NtfsStatusDebugFlags
      && v26 != 294
      && v26
      && v26 - 298 > 1
      && v26 < 0xFFFFFFED
      && v26 != -1073741608
      && v26 != -1073741802
      && v26 != -1073741807
      && v26 + 2147483643 > 1
      && v26 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x129F38u);
    }
    if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147483643 )
    {
      goto LABEL_70;
    }
    Flink = (unsigned int)PoolWithTag->ThreadListEntry.Flink;
    SystemBuffer_high = HIDWORD(PoolWithTag->AssociatedIrp.SystemBuffer);
    v28 = 32LL * *(unsigned int *)((char *)&PoolWithTag->AssociatedIrp.IrpCount + SystemBuffer_high);
    if ( v28 > 0xFFFFFFFF )
    {
      v12 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1220469;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v29 = v28 + 64;
    if ( (int)v28 + 64 < (unsigned int)v28 )
    {
      v12 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1220481;
        goto LABEL_68;
      }
LABEL_69:
      v18 = -1073741675;
      goto LABEL_70;
    }
    v12 = SystemBuffer_high + v29;
    if ( (unsigned int)SystemBuffer_high + v29 < v29 )
    {
      v12 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1220493;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v31);
        goto LABEL_69;
      }
      goto LABEL_69;
    }
    v30 = (v18 & 0x80000000) == 0 || !v33;
    v39 = v30;
    if ( v30 )
    {
      memmove(PoolWithTag, (char *)PoolWithTag + SystemBuffer_high, LODWORD(PoolWithTag->ThreadListEntry.Flink));
LABEL_70:
      v30 = v39;
    }
    if ( !v30 )
    {
      if ( v34 )
      {
        ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      PoolWithTag = 0LL;
    }
    if ( v18 != -2147483643 )
    {
      break;
    }
    v11 = v33;
  }
  while ( v33 );
  *a8 = PoolWithTag;
  *a9 = v34;
  if ( a10 )
  {
    *a10 = Flink;
  }
  return v18;
}
