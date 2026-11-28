/*
 * XREFs of IppIpsL3ForwardNbl @ 0x14006FAE0
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x14006F768 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppSegmentRscForwardNbl @ 0x14006FEA0 (IppSegmentRscForwardNbl.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSegmentUroForwardNbl @ 0x1401918A4 (IppSegmentUroForwardNbl.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v6; // r13
  _DWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r15
  struct _MDL *v10; // rcx
  __int16 v11; // ax
  char *MappedSystemVa; // rax
  char *v13; // rdx
  char v14; // al
  unsigned __int8 v15; // r12
  __int16 v16; // cx
  char *v17; // rax
  __int64 v18; // r8
  unsigned int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rsi
  struct _MDL *v23; // rcx
  __int16 v24; // ax
  char *v25; // rax
  __int64 v26; // rax
  char *v27; // r9
  char *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdx
  char *v31; // rax
  char *v32; // r9
  char v33; // al
  char *v34; // r10
  char *v35; // rax
  unsigned __int16 v36; // dx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // [rsp+68h] [rbp-98h]
  _QWORD v40[42]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = (_DWORD *)a1;
  v8 = **(_QWORD **)(a3 + 8);
  v39 = v4;
  v9 = *(_QWORD *)(v8 + 40);
  memset(v40, 0, sizeof(v40));
  v40[25] = v8;
  v40[27] = a3;
  *((_QWORD *)v7 + 18) = 0LL;
  v40[28] = v4;
  BYTE1(v40[23]) = 32;
  v10 = *(struct _MDL **)(v6 + 8);
  v11 = v10->MdlFlags & 5;
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( v11 )
      MappedSystemVa = (char *)v10->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &MappedSystemVa[*(unsigned int *)(v6 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      v7[36] = (a2 == 0) | v7[36] & 0xFFFFFFFE;
      v15 = v13[9];
      if ( a2 )
        v16 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      else
        v16 = 0;
      *((_WORD *)v13 + 5) = v16;
      v17 = v13 + 12;
      v40[35] = v13;
      v18 = (__int64)(v13 + 16);
      v19 = v7[36];
      v40[33] = v17;
      goto LABEL_8;
    }
    v27 = v13 + 16;
    v28 = v13 + 12;
    v29 = (unsigned __int8)v13[9];
LABEL_23:
    IppLogPacketDiscard(
      *(unsigned __int16 *)(v9 + 28),
      v29,
      v28,
      v27,
      128,
      1,
      0,
      v7,
      *(_QWORD *)(v4 + 8),
      3,
      -536854194);
    v7[35] = -1073700846;
    goto LABEL_24;
  }
  if ( v11 )
    v31 = (char *)v10->MappedSystemVa;
  else
    v31 = (char *)MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000000u);
  v32 = &v31[*(unsigned int *)(v6 + 16)];
  v33 = v32[7];
  v18 = (__int64)(v32 + 24);
  v34 = v32 + 8;
  if ( (unsigned __int8)v33 <= 1u )
  {
    v29 = (unsigned __int8)v32[6];
    v27 = v32 + 24;
    v28 = v34;
    goto LABEL_23;
  }
  v32[7] = v33 - 1;
  v19 = (a2 == 0 ? 2 : 0) | v7[36] & 0xFFFFFFFD;
  v7[36] = v19;
  v15 = v32[6];
  v40[35] = v32;
  v40[33] = v32 + 8;
LABEL_8:
  v40[31] = v18;
  v7[36] = (a2 == 0 ? 0x10 : 0) | v19 & 0xFFFFFFEF;
  if ( !v7[80] && !v7[70] )
  {
LABEL_10:
    LODWORD(v40[32]) = (*(__int64 (__fastcall **)(__int64))(v9 + 176))(v18);
    v40[1] = v7;
    IppFragmentPackets(v9, v40);
    return;
  }
  if ( v15 == 6 )
  {
    v20 = v39;
    v21 = IppSegmentRscForwardNbl((_DWORD)v7);
  }
  else
  {
    v21 = IppSegmentUroForwardNbl((int)v7);
    v20 = v39;
  }
  if ( v21 )
  {
    if ( (_DWORD *)v21 == v7 )
    {
      v18 = v40[31];
    }
    else
    {
      v22 = *(_QWORD *)(v21 + 8);
      v7 = (_DWORD *)v21;
      *(_DWORD *)(v22 + 92) |= 0x10u;
      v23 = *(struct _MDL **)(v22 + 8);
      v24 = v23->MdlFlags & 5;
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( v24 )
          v25 = (char *)v23->MappedSystemVa;
        else
          v25 = (char *)MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000000u);
        v40[35] = &v25[*(unsigned int *)(v22 + 16)];
        v18 = v40[35] + 16LL;
        v26 = v40[35] + 12LL;
      }
      else
      {
        if ( v24 )
          v35 = (char *)v23->MappedSystemVa;
        else
          v35 = (char *)MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000000u);
        v40[35] = &v35[*(unsigned int *)(v22 + 16)];
        v18 = v40[35] + 24LL;
        v26 = v40[35] + 8LL;
      }
      v40[31] = v18;
      v40[33] = v26;
    }
    goto LABEL_10;
  }
  v36 = *((_WORD *)v7 + 140);
  v37 = 1;
  v38 = *((unsigned __int16 *)v7 + 160);
  if ( v36 > 1u )
    v37 = *((unsigned __int16 *)v7 + 140);
  if ( v38 <= v37 )
  {
    v38 = 1;
    if ( v36 > 1u )
      v38 = *((unsigned __int16 *)v7 + 140);
  }
  IppLogPacketDiscard(
    *(unsigned __int16 *)(v9 + 28),
    v15,
    v40[33],
    v40[31],
    278,
    v38,
    0,
    v7,
    *(_QWORD *)(v20 + 8),
    3,
    -536854194);
  v7[35] = -1073741670;
LABEL_24:
  LOBYTE(v30) = 1;
  NetioDereferenceNetBufferList(v7, v30);
}
