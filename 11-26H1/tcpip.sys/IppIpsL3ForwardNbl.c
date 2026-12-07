/*
 * XREFs of IppIpsL3ForwardNbl
 * Callers:
 *     IppIpsL3ForwardPackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppFragmentPackets
 *     IppLogPacketDiscard
 *     IppSegmentRscForwardNbl
 *     IppSegmentUroForwardNbl
 *     memset
 */

__int64 __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r15
  _MDL *v10; // rcx
  __int16 v11; // ax
  char *MappedSystemVa; // rax
  char *v13; // rdx
  char v14; // al
  unsigned __int8 v15; // r12
  __int16 v16; // cx
  char *v17; // rax
  __int64 v18; // r8
  unsigned int v19; // edx
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rsi
  _MDL *v25; // rcx
  __int16 v26; // ax
  char *v27; // rax
  __int64 v28; // rax
  unsigned int *v29; // r9
  unsigned int *v30; // r8
  int v31; // edx
  __int64 v32; // rdx
  char *v33; // rax
  char *v34; // r9
  char v35; // al
  unsigned int *v36; // r10
  char *v37; // rax
  unsigned __int16 v38; // dx
  unsigned int v39; // eax
  unsigned int v40; // ecx
  __int64 v42; // [rsp+68h] [rbp-98h]
  _QWORD v43[42]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a1;
  v8 = **(_QWORD **)(a3 + 8);
  v42 = v4;
  v9 = *(_QWORD *)(v8 + 40);
  memset(v43, 0, sizeof(v43));
  v43[25] = v8;
  v43[27] = a3;
  *(_QWORD *)(v7 + 144) = 0LL;
  v43[28] = v4;
  BYTE1(v43[23]) = 32;
  v10 = *(_MDL **)(v6 + 8);
  v11 = v10->MdlFlags & 5;
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( v11 )
    {
      MappedSystemVa = (char *)v10->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v13 = &MappedSystemVa[*(unsigned int *)(v6 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 > 1u )
    {
      v13[8] = v14 - 1;
      *(_DWORD *)(v7 + 144) = (a2 == 0) | *(_DWORD *)(v7 + 144) & 0xFFFFFFFE;
      v15 = v13[9];
      if ( a2 )
      {
        v16 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
      }
      else
      {
        v16 = 0;
      }
      *((_WORD *)v13 + 5) = v16;
      v17 = v13 + 12;
      v43[35] = v13;
      v18 = (__int64)(v13 + 16);
      v19 = *(_DWORD *)(v7 + 144);
      v43[33] = v17;
      goto LABEL_8;
    }
    v29 = (unsigned int *)(v13 + 16);
    v30 = (unsigned int *)(v13 + 12);
    v31 = (unsigned __int8)v13[9];
LABEL_23:
    IppLogPacketDiscard(*(_WORD *)(v9 + 28), v31, v30, v29, 128, 1, 0, v7, *(_DWORD **)(v4 + 8), 3u, -536854194);
    *(_DWORD *)(v7 + 140) = -1073700846;
    goto LABEL_24;
  }
  if ( v11 )
  {
    v33 = (char *)v10->MappedSystemVa;
  }
  else
  {
    v33 = (char *)MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v34 = &v33[*(unsigned int *)(v6 + 16)];
  v35 = v34[7];
  v18 = (__int64)(v34 + 24);
  v36 = (unsigned int *)(v34 + 8);
  if ( (unsigned __int8)v35 <= 1u )
  {
    v31 = (unsigned __int8)v34[6];
    v29 = (unsigned int *)(v34 + 24);
    v30 = v36;
    goto LABEL_23;
  }
  v34[7] = v35 - 1;
  v19 = (a2 == 0 ? 2 : 0) | *(_DWORD *)(v7 + 144) & 0xFFFFFFFD;
  *(_DWORD *)(v7 + 144) = v19;
  v15 = v34[6];
  v43[35] = v34;
  v43[33] = v34 + 8;
LABEL_8:
  v43[31] = v18;
  *(_DWORD *)(v7 + 144) = (a2 == 0 ? 0x10 : 0) | v19 & 0xFFFFFFEF;
  if ( !*(_DWORD *)(v7 + 320) && !*(_DWORD *)(v7 + 280) )
  {
LABEL_10:
    LODWORD(v43[32]) = (*(__int64 (__fastcall **)(__int64))(v9 + 176))(v18);
    v43[1] = v7;
    return IppFragmentPackets(v9);
  }
  v21 = *(_QWORD *)(a3 + 8);
  if ( v15 == 6 )
  {
    v22 = v42;
    v23 = IppSegmentRscForwardNbl(v7, v21, *(_DWORD *)(v42 + 92));
  }
  else
  {
    v23 = IppSegmentUroForwardNbl(v7, v21);
    v22 = v42;
  }
  if ( v23 )
  {
    if ( v23 == v7 )
    {
      v18 = v43[31];
    }
    else
    {
      v24 = *(_QWORD *)(v23 + 8);
      v7 = v23;
      *(_DWORD *)(v24 + 92) |= 0x10u;
      v25 = *(_MDL **)(v24 + 8);
      v26 = v25->MdlFlags & 5;
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( v26 )
        {
          v27 = (char *)v25->MappedSystemVa;
        }
        else
        {
          v27 = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v43[35] = &v27[*(unsigned int *)(v24 + 16)];
        v18 = v43[35] + 16LL;
        v28 = v43[35] + 12LL;
      }
      else
      {
        if ( v26 )
        {
          v37 = (char *)v25->MappedSystemVa;
        }
        else
        {
          v37 = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v43[35] = &v37[*(unsigned int *)(v24 + 16)];
        v18 = v43[35] + 24LL;
        v28 = v43[35] + 8LL;
      }
      v43[31] = v18;
      v43[33] = v28;
    }
    goto LABEL_10;
  }
  v38 = *(_WORD *)(v7 + 280);
  v39 = 1;
  v40 = *(unsigned __int16 *)(v7 + 320);
  if ( v38 > 1u )
  {
    v39 = *(unsigned __int16 *)(v7 + 280);
  }
  if ( v40 <= v39 )
  {
    v40 = 1;
    if ( v38 > 1u )
    {
      v40 = *(unsigned __int16 *)(v7 + 280);
    }
  }
  IppLogPacketDiscard(
    *(_WORD *)(v9 + 28),
    v15,
    (unsigned int *)v43[33],
    (unsigned int *)v43[31],
    278,
    v40,
    0,
    v7,
    *(_DWORD **)(v22 + 8),
    3u,
    -536854194);
  *(_DWORD *)(v7 + 140) = -1073741670;
LABEL_24:
  LOBYTE(v32) = 1;
  return NetioDereferenceNetBufferList(v7, v32);
}
