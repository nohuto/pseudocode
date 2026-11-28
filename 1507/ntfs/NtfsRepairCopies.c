/*
 * XREFs of NtfsRepairCopies @ 0x1C01821F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r12
  int v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // r8d
  unsigned int v12; // r9d
  bool v13; // r15
  unsigned int v14; // eax
  unsigned int v15; // r13d
  unsigned int *v16; // r14
  unsigned int v17; // ecx
  unsigned int v18; // r11d
  __int64 v19; // r8
  unsigned int v20; // r10d
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ecx
  int v25; // eax
  struct _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+10h]
  NTSTATUS v29; // [rsp+C8h] [rbp+10h]
  unsigned int *PoolWithTag; // [rsp+D0h] [rbp+18h]
  __int64 v31; // [rsp+D8h] [rbp+20h]

  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(v5 + 32);
    if ( !v8 )
    {
LABEL_11:
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1222993);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1222994;
      goto LABEL_114;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v7 = v31;
  }
  if ( v9 == 3 )
  {
    v10 = -1073740676;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740676, 1222987);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740676, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1222988;
    goto LABEL_114;
  }
  if ( v9 != 2 )
    goto LABEL_11;
  v12 = *(_DWORD *)(v7 + 6812);
  if ( v12 < 2 )
  {
    v10 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740679, 1223003);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740679, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223004;
    goto LABEL_114;
  }
  v13 = (*(_BYTE *)(v5 + 80) & 2) != 0;
  v14 = *(_DWORD *)(v4 + 16);
  v15 = *(_DWORD *)(v4 + 8);
  if ( v14 < 0x1C )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223025);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223026;
    goto LABEL_114;
  }
  v16 = (unsigned int *)a2[3];
  if ( *v16 != 32 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223033);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223034;
    goto LABEL_114;
  }
  v17 = v16[6];
  if ( !v17 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223039);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223040;
    goto LABEL_114;
  }
  if ( (v14 - 28) >> 2 < v17 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223046);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223047;
    goto LABEL_114;
  }
  if ( !v16[4] )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223056);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223057;
    goto LABEL_114;
  }
  v18 = v16[5];
  if ( v18 >= v12 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223066);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223067;
    goto LABEL_114;
  }
  if ( v17 >= v12 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223073);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1223074;
LABEL_114:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v19 = 0LL;
  do
  {
    v20 = v16[v19 + 7];
    if ( v20 == v18 )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223085);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1223086;
        goto LABEL_114;
      }
      return v10;
    }
    if ( v20 >= v12 )
    {
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223095);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1223096;
        goto LABEL_114;
      }
      return v10;
    }
    v19 = (unsigned int)(v19 + 1);
  }
  while ( (unsigned int)v19 < v17 );
  if ( v15 >= 0x10 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0xA000021) != 1 )
    {
      a2[7] = 0LL;
      v21 = *(_DWORD *)(v7 + 4);
      if ( (v21 & 0x20) != 0 )
      {
        v10 = -1073741431;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1223126);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v11 = 1223127;
          goto LABEL_114;
        }
        return v10;
      }
      if ( (v21 & 0x8000001) != 1 )
      {
        v10 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1223137);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v11 = 1223138;
          goto LABEL_114;
        }
        return v10;
      }
      if ( (v21 & 0x2000000) != 0 )
      {
        v10 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1223146);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v11 = 1223147;
          goto LABEL_114;
        }
        return v10;
      }
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      a2[7] = 0LL;
      v10 = -1073741816;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1223158);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741816, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1223159;
        goto LABEL_114;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v6 + 512) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v22 = v16[6];
        v23 = ((4 * v22 + 15) & 0xFFFFFFF8) + 48;
        v28 = v23;
        v24 = (4 * v22 + 35) & 0xFFFFFFF8;
        v25 = 56;
        if ( v23 > 0x38 )
          v25 = v23;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v25 + v24, 0x6646744Eu);
        memmove(PoolWithTag, v16, 4LL * v16[6] + 28);
        v29 = NtfsRepairCopiesInternal(
                a1,
                a2,
                v8,
                v6,
                v13,
                PoolWithTag,
                (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v28);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(a1, v29, 1223271);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v29, 1u, v29 >= 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(0LL, v29, 1223273);
        return (unsigned int)v29;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x24u,
          (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
          v6,
          *(_QWORD *)(v6 + 512));
      }
      v10 = -1073741637;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1223177);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1223178;
        goto LABEL_114;
      }
    }
  }
  else
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1223106);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = 1223107;
      goto LABEL_114;
    }
  }
  return v10;
}
