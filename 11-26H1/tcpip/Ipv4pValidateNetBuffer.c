/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x140068780
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     Ipv4pProcessOptions @ 0x140149858 (Ipv4pProcessOptions.c)
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  int v8; // r12d
  char *v9; // r15
  int v10; // ecx
  int v11; // eax
  unsigned __int16 v12; // ax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ebp
  unsigned __int8 v16; // dl
  unsigned int v17; // ebx
  __int64 result; // rax
  int v19; // eax
  unsigned __int8 v20; // dl
  ULONG v21; // edx
  int v22; // edi
  char v23; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(v5 + 24) < 0x14u )
  {
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 5, 0, *(_QWORD *)(a1 + 224), v2, 3, -536854266);
    result = 3221225507LL;
    *(_DWORD *)(v2 + 140) = -1073741789;
    return result;
  }
  v6 = *(_QWORD *)(v5 + 8);
  if ( (unsigned int)(*(_DWORD *)(v6 + 40) - *(_DWORD *)(v5 + 16)) < 0x14 )
  {
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 14, 0, *(_QWORD *)(a1 + 224), v2, 3, -536853937);
    result = 3221226011LL;
    *(_DWORD *)(v2 + 140) = -1073741285;
    return result;
  }
  if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    v7 = *(char **)(v6 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
  v8 = 5;
  v9 = &v7[*(unsigned int *)(v5 + 16)];
  *(_QWORD *)(a1 + 280) = v9;
  *(_QWORD *)(a1 + 248) = v9 + 16;
  v10 = *((_DWORD *)v9 + 4);
  if ( (v10 & 0xF0) == 0xE0 )
  {
    v11 = 3;
  }
  else if ( v10 == -1 )
  {
    v11 = 4;
  }
  else if ( v10 )
  {
    if ( !(_BYTE)v10 || (v10 & 0xF0) == 0xF0 )
      v11 = 5;
    else
      v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  *(_DWORD *)(a1 + 256) = v11;
  *(_QWORD *)(a1 + 264) = v9 + 12;
  if ( (int)((__int64 (__fastcall *)(char *))off_14021DA50)(v9 + 12) > 2
    || v9[12] == 127
    && *(char *)(a1 + 186) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 200) == 1) )
  {
    v19 = -536854265;
    v8 = 1;
    goto LABEL_29;
  }
  v12 = __ROR2__(*((_WORD *)v9 + 1), 8);
  if ( v12 < 0x14u || (v13 = v12, v14 = *(_DWORD *)(v5 + 24), v13 > v14) )
  {
    v19 = -536854264;
    *(_DWORD *)(v2 + 140) = -1073741789;
    goto LABEL_30;
  }
  *(_DWORD *)(v5 + 24) = v13;
  *(_DWORD *)(v5 + 88) += v14 - v13;
  v15 = 20;
  v16 = *v9;
  if ( *v9 != 69 )
  {
    if ( v16 >> 4 != 4 )
    {
      IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 6, 0, *(_QWORD *)(a1 + 224), v2, 3, -536854263);
      *(_DWORD *)(v2 + 140) = -1073741285;
      return 3221226011LL;
    }
    v20 = 4 * (v16 & 0xF);
    if ( v20 < 0x14u || (v15 = v20, v20 > v13) )
    {
      v19 = -536854262;
      *(_DWORD *)(v2 + 140) = -1073741789;
      goto LABEL_30;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) - *(_DWORD *)(v5 + 16) < (unsigned int)v20 )
    {
      v19 = -536853935;
      v8 = 14;
      goto LABEL_29;
    }
  }
  *(_DWORD *)(v5 + 92) ^= ((unsigned __int8)*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v9[1]) & 3;
  if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v9, v15) != 0xFFFF) )
  {
    v19 = -536854261;
    v8 = 12;
LABEL_29:
    *(_DWORD *)(v2 + 140) = -1073741285;
LABEL_30:
    v17 = *(_DWORD *)(v2 + 140);
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, v8, a1, 0, 0LL, 3, v19);
    return v17;
  }
  *a2 &= ~0x20u;
  if ( v15 != 20 )
  {
    *(_DWORD *)(a1 + 48) += 20;
    v21 = *(_DWORD *)(a1 + 48);
    v23 = 0;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v21);
    v22 = Ipv4pProcessOptions(a1, v15 - 20, &v23);
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v5, *(_DWORD *)(a1 + 48), 0);
    *(_DWORD *)(a1 + 48) = 0;
    if ( v22 == 127 )
    {
      if ( v23 )
      {
        *((_WORD *)v9 + 5) = 0;
        *((_WORD *)v9 + 5) = ~(unsigned __int16)tcpxsum(0LL, v9, v15);
      }
      return 0;
    }
    return 3221226011LL;
  }
  return 0;
}
