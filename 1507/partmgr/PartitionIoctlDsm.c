/*
 * XREFs of PartitionIoctlDsm @ 0x1C0013380
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0001BA0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PcEnumerateOverlaps @ 0x1C0001EC0 (PcEnumerateOverlaps.c)
 *     PartitionLength @ 0x1C0001FA4 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C000313C (RtlULongAdd.c)
 *     memmove @ 0x1C0004C80 (memmove.c)
 */

NTSTATUS __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  LARGE_INTEGER *Timeout; // r9
  __int64 v4; // r14
  ULONG v6; // r10d
  ULONG v7; // r15d
  _DWORD *v8; // rdi
  ULONG v9; // esi
  unsigned int v10; // ecx
  int v11; // ebx
  ULONG v12; // r11d
  ULONG v13; // edx
  unsigned int v14; // r9d
  ULONG v15; // r11d
  ULONG v16; // ecx
  ULONG v17; // eax
  unsigned __int64 v18; // rax
  unsigned int v20; // ebp
  unsigned __int64 *i; // rsi
  unsigned int v22; // eax
  ULONG v23; // ebp
  ULONG v24; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v26; // rsi
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  unsigned __int64 *v31; // rbx
  unsigned __int64 v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  _QWORD v37[2]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v38; // [rsp+48h] [rbp-60h]
  __int64 v39; // [rsp+50h] [rbp-58h]
  ULONG pulResult; // [rsp+B0h] [rbp+8h] BYREF
  ULONG v41; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v42; // [rsp+C0h] [rbp+18h] BYREF
  char *v43; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  Timeout = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v41 = 0;
  v37[0] = 0LL;
  v6 = 0;
  v37[1] = 0LL;
  v7 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v42 = 0;
  v43 = 0LL;
  pulResult = 0;
  if ( *(_DWORD *)(v2 + 16) < 0x1Cu )
    goto LABEL_19;
  v8 = *(_DWORD **)(a2 + 24);
  v9 = v8[4];
  if ( v9 )
  {
    v11 = RtlULongAdd(v8[3], v9, &pulResult);
    if ( v11 < 0 )
      goto LABEL_25;
    if ( v10 < 0x1C )
      goto LABEL_19;
    v7 = pulResult;
    if ( v12 < pulResult )
      goto LABEL_19;
  }
  v13 = v8[6];
  if ( !v13 )
    goto LABEL_15;
  if ( (v8[2] & 1) != 0 )
  {
LABEL_19:
    v11 = -1073741811;
    goto LABEL_25;
  }
  v11 = RtlULongAdd(v8[5], v13, &v41);
  if ( v11 < 0 )
  {
LABEL_25:
    *(_DWORD *)(a2 + 48) = v11;
    IofCompleteRequest((PIRP)a2, 0);
    return v11;
  }
  if ( !v14 )
    goto LABEL_19;
  if ( (v13 & 0xF) != 0 )
    goto LABEL_19;
  if ( v14 < 0x1C )
    goto LABEL_19;
  v6 = v41;
  if ( v15 < v41 || (((_BYTE)v8 + (_BYTE)v14) & 7) != 0 )
    goto LABEL_19;
  Timeout = 0LL;
LABEL_15:
  if ( v9 && v13 )
  {
    v16 = v8[3];
    v17 = v8[5];
    if ( v16 >= v17 )
    {
      if ( v6 > v16 )
      {
        v11 = -1073741811;
        goto LABEL_25;
      }
    }
    else if ( v7 > v17 )
    {
      goto LABEL_19;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 40LL), Executive, 0, 0, Timeout);
  if ( (v8[2] & 1) != 0 )
  {
    v18 = PartitionLength(v4, 1);
    v11 = PcEnumerateOverlaps(
            (_QWORD **)(v4 + 256),
            0LL,
            v18,
            (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
            (__int64)v37);
    if ( v11 < 0 )
    {
LABEL_24:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 40LL), 0);
      goto LABEL_25;
    }
  }
  else
  {
    v20 = v8[6];
    for ( i = (unsigned __int64 *)((char *)v8 + (unsigned int)v8[5]); v20 >= 0x10; i += 2 )
    {
      v11 = PcEnumerateOverlaps(
              (_QWORD **)(v4 + 256),
              *i,
              i[1],
              (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
              (__int64)v37);
      if ( v11 < 0 )
        goto LABEL_24;
      v20 -= 16;
    }
  }
  if ( !(_DWORD)v38 )
  {
    v11 = -1073741811;
    goto LABEL_24;
  }
  v22 = 28;
  if ( v8[4] )
    v22 = v7;
  if ( v22 + 7 < v22 )
  {
    v23 = -1;
    v11 = -1073741675;
  }
  else
  {
    v11 = 0;
    v23 = (v22 + 7) & 0xFFFFFFF8;
  }
  if ( v11 < 0 )
    goto LABEL_24;
  v11 = RtlULongAdd(v23, 16 * v38, &v42);
  if ( v11 < 0 )
    goto LABEL_24;
  v24 = v42;
  if ( v42 < *(_DWORD *)(v2 + 8) )
    v24 = *(_DWORD *)(v2 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v24, 0x42496D50u);
  v26 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    goto LABEL_24;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v8[1];
  PoolWithTag[2] = v8[2] & 0xFFFFFFFE;
  v27 = (unsigned int)v8[3];
  PoolWithTag[3] = v27;
  PoolWithTag[4] = v8[4];
  PoolWithTag[5] = v23;
  PoolWithTag[6] = 16 * v38;
  v28 = v8[4];
  if ( v28 )
    memmove((char *)v26 + v27, (char *)v8 + (unsigned int)v8[3], v28);
  v43 = (char *)v26 + (unsigned int)v26[5];
  if ( (v8[2] & 1) != 0 )
  {
    v29 = PartitionLength(v4, 1);
    PcEnumerateOverlaps(
      (_QWORD **)(v4 + 256),
      0LL,
      v29,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v43);
  }
  else
  {
    v30 = v8[6];
    v31 = (unsigned __int64 *)((char *)v8 + (unsigned int)v8[5]);
    if ( v30 >= 0x10 )
    {
      v32 = (unsigned __int64)v30 >> 4;
      do
      {
        PcEnumerateOverlaps(
          (_QWORD **)(v4 + 256),
          *v31,
          v31[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v43);
        v31 += 2;
        --v32;
      }
      while ( v32 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 40LL), 0);
  v33 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v33 - 72) = *(_OWORD *)v33;
  *(_OWORD *)(v33 - 56) = *(_OWORD *)(v33 + 16);
  *(_OWORD *)(v33 - 40) = *(_OWORD *)(v33 + 32);
  *(_QWORD *)(v33 - 24) = *(_QWORD *)(v33 + 48);
  *(_BYTE *)(v33 - 69) = 0;
  v34 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v34 - 70) |= 0x12u;
  *(_DWORD *)(v34 - 56) = v24;
  v35 = *(_QWORD *)(a2 + 24);
  v36 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v26;
  *(_QWORD *)(v36 - 8) = v35;
  *(_QWORD *)(v36 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v36 - 69) = -32;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}
