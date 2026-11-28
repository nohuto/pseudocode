/*
 * XREFs of IppIpsSendNbl @ 0x1C0167C20
 * Callers:
 *     IppIpsForwardPackets @ 0x1C01676AC (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // r14
  __int64 v8; // rbx
  __int64 v9; // r13
  int v10; // esi
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  unsigned __int8 v14; // al
  char *v15; // rcx
  char *v16; // rax
  char *v17; // rax
  char v18; // cl
  int v19; // eax
  _QWORD v20[42]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 120);
  memset(v20, 0, 0x148uLL);
  v10 = 0;
  v20[27] = *(_QWORD *)(a3 + 16);
  v20[24] = v8;
  v20[1] = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  v11 = *(_QWORD *)(v5 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(char **)(v11 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &v12[*(unsigned int *)(v5 + 16)];
    v14 = v13[8];
    if ( v14 <= 1u )
    {
LABEL_6:
      LOBYTE(v13) = 1;
      *(_DWORD *)(a1 + 140) = -1073700846;
      NetioDereferenceNetBufferList(a1, v13);
      return;
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(a1 + 144) |= 1u;
    if ( a2 )
      *((_WORD *)v13 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      *((_WORD *)v13 + 5) = 0;
    v20[34] = v13;
    v15 = v13 + 16;
    v16 = v13 + 12;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v13 = *(char **)(v11 + 24);
    else
      v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v17 = &v13[*(unsigned int *)(v5 + 16)];
    v18 = v17[7];
    if ( (unsigned __int8)v18 <= 1u )
      goto LABEL_6;
    v17[7] = v18 - 1;
    v15 = v17 + 24;
    *(_DWORD *)(a1 + 144) |= 2u;
    v20[34] = v17;
    v16 = v17 + 8;
  }
  v20[32] = v16;
  v20[30] = v15;
  v19 = (*(__int64 (**)(void))(v9 + 176))();
  BYTE1(v20[22]) |= 0x20u;
  LODWORD(v20[31]) = v19;
  v20[26] = a3;
  LOBYTE(v10) = a2 == 0;
  *(_DWORD *)(a1 + 144) ^= (*(_DWORD *)(a1 + 144) ^ (16 * v10)) & 0x10;
  IppFragmentPackets(v9, v20);
}
