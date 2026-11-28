/*
 * XREFs of IppPreparePacketChecksum @ 0x1C0010460
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C0157DE8 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0173A4C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C020081C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r13
  __int64 v3; // r15
  char DoesIPsecInterfereWithL4Xsum; // r8
  char v5; // r12
  char v6; // bp
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v10; // rsi
  unsigned __int16 v11; // dx
  __int16 v12; // ax
  __int64 v13; // rax
  int MtuFromNextHop; // edx
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int64 *v17; // rax
  unsigned __int8 v18; // al
  unsigned __int16 v19; // cx
  int v20; // edx
  __int64 *v21; // r14
  int v22; // r11d
  int v23; // r15d
  __int64 *v24; // rbp
  unsigned int v25; // r13d
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int32 v29; // ecx
  unsigned int v30; // r15d
  __int16 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  char *v34; // rax
  char *v35; // rcx
  unsigned __int32 v36; // esi
  int v37; // edi
  unsigned __int16 v38; // ax
  int v39; // ecx
  int v40; // eax
  struct _MDL *Next; // r10
  int v42; // ebp
  char *MappedSystemVa; // rax
  unsigned int v44; // edi
  char *v45; // rax
  int v46; // eax
  unsigned int v47; // ecx
  int v48; // ecx
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  __int64 v52; // r14
  unsigned int v53; // ecx
  unsigned __int16 v54; // [rsp+30h] [rbp-78h]
  int v55; // [rsp+34h] [rbp-74h]
  int v56; // [rsp+38h] [rbp-70h]
  __int64 v57; // [rsp+40h] [rbp-68h]
  struct _MDL *v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+48h] [rbp-60h]
  char v60[24]; // [rsp+50h] [rbp-58h] BYREF
  char v62; // [rsp+B8h] [rbp+10h]
  char v63; // [rsp+C0h] [rbp+18h]
  __int64 v64; // [rsp+C8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  DoesIPsecInterfereWithL4Xsum = 0;
  v5 = 0;
  v63 = 0;
  v6 = 0;
  v62 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0xFFFFLL;
  v59 = v3;
  v10 = a1;
  if ( *(_WORD *)(a2 + 92) == 0xFFFF )
    return result;
  if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
  {
    v2 = 1;
    v63 = 1;
    DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, v7 + 16, *(unsigned __int16 *)(a2 + 100));
    v62 = DoesIPsecInterfereWithL4Xsum;
  }
  v11 = *(_WORD *)(v10 + 28) & 1;
  if ( **(_DWORD **)(a2 + 208) == 1634496585 )
  {
    v52 = 2LL * v11;
    if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v11 + 5))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v52 + 6))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v52 + 4)) )
    {
      v6 = 1;
    }
    DoesIPsecInterfereWithL4Xsum = v62;
  }
  if ( (!v2 || !DoesIPsecInterfereWithL4Xsum) && !v6 )
  {
    v64 = *(_QWORD *)(v3 + 144);
    v12 = *(_WORD *)(a2 + 100);
    if ( v12 == 6 )
    {
      v18 = *(_BYTE *)(v7 + 120);
      if ( (v18 & 8) != 0
        && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v18 >> 4) & 1) == 0
        && (*(_BYTE *)(a2 + 88) & 4) != 0 )
      {
        v48 = v64 | 4;
        v5 = 1;
LABEL_61:
        v49 = v48;
        v50 = v48 | 2;
        v51 = v49 | 1;
        if ( (int *)v10 == &Ipv4Global )
          v50 = v51;
        LODWORD(v64) = v50;
      }
    }
    else if ( v12 == 17 && (*(_BYTE *)(v7 + 120) & 4) != 0 )
    {
      v13 = *(_QWORD *)(a2 + 200);
      if ( v13 )
        MtuFromNextHop = *(_DWORD *)(v13 + 156);
      else
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208));
      if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
      {
        v16 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
      }
      else
      {
        v15 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v10 + 42);
        if ( (int *)v10 == &Ipv4Global )
          v15 = (*(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v10 + 42) + 3) & 0xFFFFFFFC;
        v16 = MtuFromNextHop - v15;
      }
      v17 = *(__int64 **)(v3 + 8);
      v5 = 1;
      if ( v17 )
      {
        while ( *((_DWORD *)v17 + 6) <= v16 )
        {
          v17 = (__int64 *)*v17;
          if ( !v17 )
            goto LABEL_58;
        }
        v5 = 0;
        goto LABEL_21;
      }
LABEL_58:
      v48 = v64 | 8;
      goto LABEL_61;
    }
LABEL_21:
    *(_QWORD *)(v3 + 144) = v64;
  }
  result = *(_QWORD *)(a2 + 8);
  v19 = *(_WORD *)(a2 + 92);
  v20 = *(_DWORD *)(a2 + 96);
  v54 = v19;
  v21 = *(__int64 **)(result + 8);
  v56 = v20;
  if ( v21 )
  {
    v22 = v19;
    v55 = v19;
    do
    {
      v23 = *(_DWORD *)(a2 + 32);
      v24 = v21;
      v25 = *((_DWORD *)v21 + 6);
      if ( v5 )
        v24 = 0LL;
      v26 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v27 = *(_QWORD *)(a2 + 216);
      LODWORD(v64) = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v28 = **(_QWORD **)(v27 + 16);
      v57 = v28;
      if ( v20 )
      {
        v29 = _byteswap_ulong(v25);
        v30 = v20 + HIWORD(v29) + (unsigned __int16)v29;
      }
      else if ( !v28 || v23 == 1 )
      {
        v30 = 0;
      }
      else
      {
        v36 = _byteswap_ulong(v25);
        v37 = (unsigned __int16)tcpxsum(0LL, a2 + 224, v26);
        v38 = tcpxsum(0LL, v57, (unsigned int)v64);
        v22 = v55;
        v39 = HIWORD(v36) + v38;
        v40 = (unsigned __int16)v36;
        v10 = a1;
        v30 = v39 + v37 + v40 + (v23 << 8);
      }
      if ( v24 )
      {
        Next = (struct _MDL *)v24[1];
        v42 = *((_DWORD *)v24 + 4);
        v58 = Next;
        LODWORD(v64) = 0;
        if ( v25 )
        {
          while ( 1 )
          {
            if ( (Next->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)Next->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(Next, 0, MmCached, 0LL, 0, 0x40000000u);
              Next = v58;
            }
            if ( !MappedSystemVa )
              break;
            v44 = Next->ByteCount - v42;
            v45 = &MappedSystemVa[v42];
            if ( v44 > v25 )
              v44 = v25;
            LOWORD(v46) = tcpxsum(0LL, v45, v44);
            if ( (v64 & 1) != 0 )
            {
              v53 = (unsigned __int16)v46;
              v46 = (unsigned __int8)v46 << 8;
              v30 += v53 >> 8;
            }
            else
            {
              v46 = (unsigned __int16)v46;
            }
            v30 += v46;
            LODWORD(v64) = v44 + v64;
            v25 -= v44;
            v42 = 0;
            Next = v58->Next;
            v58 = v58->Next;
            if ( !v25 )
              goto LABEL_53;
          }
          v31 = 0;
        }
        else
        {
LABEL_53:
          v47 = ((unsigned int)((unsigned __int16)v30 + HIWORD(v30)) >> 16) + (unsigned __int16)v30 + HIWORD(v30);
          if ( v47 != 0xFFFF )
            LOWORD(v47) = ~(_WORD)v47;
          v31 = v47;
        }
        v22 = v55;
      }
      else
      {
        v31 = v30 + HIWORD(v30) + ((unsigned int)((unsigned __int16)v30 + HIWORD(v30)) >> 16);
      }
      v32 = v21[1];
      LODWORD(v33) = *((_DWORD *)v21 + 4);
      LOWORD(v64) = v31;
      if ( *(_DWORD *)(v32 + 40) - (int)v33 < (unsigned int)(v22 + 2)
        || ((*(_BYTE *)(v32 + 10) & 5) == 0
          ? (char *)(v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u),
                     v31 = v64,
                     v22 = v55)
          : (v34 = *(char **)(v32 + 24)),
            (v33 = *((unsigned int *)v21 + 4), v35 = &v34[v33], (((_BYTE)v34 + (_BYTE)v33) & 1) != 0) || !v35) )
      {
        result = RtlCopyBufferToMdl(&v64, v21[1], (unsigned int)(v22 + v33), 2LL, v60);
        v22 = v55;
      }
      else
      {
        result = v54;
        *(_WORD *)&v35[v54] = v31;
      }
      v21 = (__int64 *)*v21;
      v20 = v56;
    }
    while ( v21 );
    v3 = v59;
    v2 = v63;
  }
  if ( v5 && v2 && !v62 )
    return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v3);
  return result;
}
