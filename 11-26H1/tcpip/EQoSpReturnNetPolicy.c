/*
 * XREFs of EQoSpReturnNetPolicy @ 0x1401818A0
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14018080C (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     EQoSpConvertIpProto @ 0x140180E90 (EQoSpConvertIpProto.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x140180EB0 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x140180ED4 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x140181764 (EQoSpQueryAllocator.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *__fastcall EQoSpReturnNetPolicy(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // r15
  char *Allocator; // rax
  char *v12; // r14
  unsigned int v13; // ebx
  _WORD *v14; // rax
  _WORD *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  __int16 v25; // dx
  __int64 v26; // r9
  unsigned __int16 v27; // ax
  __int64 v28; // r9
  __int64 v29; // r9
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // r12
  __int16 v33; // dx
  int v34; // edx
  __int64 v35; // rax
  _QWORD *v36; // rbx
  __int16 v37; // cx
  __int64 v38; // rax
  __int64 v39; // rbx
  _QWORD *v40; // r12
  unsigned int v41; // edx
  __int64 v42; // rax
  _QWORD *v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v48; // [rsp+70h] [rbp+48h] BYREF

  v6 = a5;
  v48 = 0LL;
  Allocator = (char *)EQoSpQueryAllocator(a5, 0x50u, 8, a6);
  v12 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    *(_DWORD *)v12 = 1;
    *((_DWORD *)v12 + 7) = *((_DWORD *)a3 + 5);
    *((_DWORD *)v12 + 8) = *((_DWORD *)a3 + 6);
    *((_QWORD *)v12 + 7) = a2;
    *(_OWORD *)(v12 + 36) = *(_OWORD *)(*(_QWORD *)(a2 + 16) + 20LL);
  }
  v13 = *a3;
  if ( (_WORD)v13 )
  {
    v14 = (_WORD *)EQoSpQueryAllocator(v6, v13 + 2, 2, &v48);
    v15 = v14;
    if ( v14 )
    {
      memmove(v14, *((const void **)a3 + 1), v13);
      v16 = v48;
      v15[(unsigned __int64)*a3 >> 1] = 0;
      *((_QWORD *)v12 + 2) = v16;
      *((_WORD *)v12 + 12) = *a3;
    }
  }
  if ( !*((_DWORD *)a3 + 7) || a4 && (*((_DWORD *)a3 + 4) & 2) != 0 )
  {
    if ( a3[16] )
    {
      v19 = EQoSpQueryAllocator(v6, 0x18u, 8, &v48);
      if ( v19 )
      {
        v18 = (_QWORD *)(v19 + 8);
        *(_DWORD *)v19 = 1573869;
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_WORD *)(v19 + 16) = a3[16];
        goto LABEL_32;
      }
    }
    else if ( a3[28] )
    {
      v20 = EQoSpQueryAllocator(v6, 0x18u, 8, &v48);
      if ( v20 )
      {
        v18 = (_QWORD *)(v20 + 8);
        *(_DWORD *)v20 = 1573865;
        *(_QWORD *)(v20 + 8) = 0LL;
        v21 = EQoSpConvertIpProto(*((_DWORD *)a3 + 13));
        *(_DWORD *)(v22 + 16) = v21;
        *(_WORD *)(v22 + 20) = a3[28];
        goto LABEL_32;
      }
    }
    else if ( *((_DWORD *)a3 + 13) != 256
           || a3[29]
           || a3[31]
           || (*((_DWORD *)a3 + 18) & 1) == 0
           || (*((_DWORD *)a3 + 25) & 1) == 0 )
    {
      v23 = EQoSpQueryAllocator(v6, 0x48u, 8, &v48);
      if ( v23 )
      {
        v18 = (_QWORD *)(v23 + 8);
        *(_DWORD *)v23 = 4719592;
        *(_QWORD *)(v23 + 8) = 0LL;
        v24 = EQoSpConvertIpProto(*((_DWORD *)a3 + 13));
        *(_DWORD *)(v26 + 16) = v24;
        *(_WORD *)(v26 + 44) = a3[29];
        *(_WORD *)(v26 + 46) = a3[30];
        *(_WORD *)(v26 + 68) = a3[31];
        *(_WORD *)(v26 + 70) = a3[32];
        if ( (*((_DWORD *)a3 + 18) & 1) != 0 )
        {
          if ( (*((_DWORD *)a3 + 25) & 1) != 0 )
          {
            *(_WORD *)(v26 + 20) = v25;
            goto LABEL_32;
          }
          v27 = a3[48];
        }
        else
        {
          v27 = a3[34];
        }
        *(_WORD *)(v26 + 20) = v27;
        if ( v27 == 2 )
        {
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 17, (_DWORD *)(v26 + 24));
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 24, (_DWORD *)(v28 + 48));
        }
        else if ( v27 == 23 )
        {
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 34), v26 + 24);
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 48), v29 + 48);
        }
        goto LABEL_32;
      }
    }
LABEL_33:
    v18 = (_QWORD *)((unsigned __int64)(v12 + 64) & -(__int64)(v12 != 0LL));
    goto LABEL_34;
  }
  v17 = EQoSpQueryAllocator(v6, 0x18u, 8, &v48);
  if ( !v17 )
    goto LABEL_33;
  v18 = (_QWORD *)(v17 + 8);
  *(_DWORD *)v17 = 1573868;
  *(_QWORD *)(v17 + 8) = 0LL;
  *(_DWORD *)(v17 + 16) = *((_DWORD *)a3 + 7);
LABEL_32:
  *(_QWORD *)((unsigned __int64)(v12 + 64) & -(__int64)(v12 != 0LL)) = v48;
LABEL_34:
  v30 = *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL);
  if ( (_WORD)v30 )
  {
    v31 = EQoSpQueryAllocator(v6, v30 + 18, 8, &v48);
    v32 = v31;
    if ( v31 )
    {
      *(_WORD *)v31 = 1002;
      v33 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
      *(_QWORD *)(v31 + 8) = 0LL;
      *(_WORD *)(v31 + 2) = v33 + 18;
      memmove(
        (void *)(v31 + 16),
        *(const void **)(*((_QWORD *)a3 + 16) + 32LL),
        *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL));
      *(_WORD *)(v32 + 2 * ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL) >> 1) + 16) = 0;
      *v18 = v48;
      v18 = (_QWORD *)(v32 + 8);
    }
  }
  v34 = *(_DWORD *)(a1 + 24);
  if ( v34 )
  {
    v35 = EQoSpQueryAllocator(v6, v34 + 16, 8, &v48);
    if ( v35 )
    {
      *(_WORD *)v35 = 1003;
      v36 = (_QWORD *)(v35 + 8);
      v37 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v35 + 8) = 0LL;
      *(_WORD *)(v35 + 2) = v37 + 16;
      memmove((void *)(v35 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v18 = v48;
      v18 = v36;
    }
  }
  if ( (*((_DWORD *)a3 + 4) & 8) != 0 )
  {
    v38 = EQoSpQueryAllocator(v6, 0x20u, 8, &v48);
    if ( v38 )
    {
      *(_DWORD *)v38 = 2098159;
      *(_QWORD *)(v38 + 8) = 0LL;
      *(_OWORD *)(v38 + 16) = *(_OWORD *)(a3 + 18);
      *v18 = v48;
      v18 = (_QWORD *)(v38 + 8);
    }
  }
  v39 = *((_QWORD *)a3 + 17);
  v40 = v12 + 72;
  if ( !v12 )
    v40 = v18;
  v41 = 24;
  if ( *(_BYTE *)(v39 + 41) == 0xFF || (v42 = EQoSpQueryAllocator(v6, 0x18u, 8, &v48)) == 0 )
  {
    v43 = v40;
  }
  else
  {
    *(_DWORD *)v42 = 1574865;
    v43 = (_QWORD *)(v42 + 8);
    *(_QWORD *)(v42 + 8) = 0LL;
    *(_BYTE *)(v42 + 16) = *(_BYTE *)(v39 + 41);
    *v40 = v48;
  }
  if ( *(_BYTE *)(v39 + 42) != 0xFF )
  {
    v44 = EQoSpQueryAllocator(v6, v41, 8, &v48);
    if ( v44 )
    {
      *(_DWORD *)v44 = 1574864;
      *(_QWORD *)(v44 + 8) = 0LL;
      *(_BYTE *)(v44 + 16) = *(_BYTE *)(v39 + 42);
      *v43 = v48;
      v43 = (_QWORD *)(v44 + 8);
    }
  }
  if ( *(_DWORD *)(v39 + 48) != -1 || *(_QWORD *)(v39 + 56) != -1LL )
  {
    v45 = EQoSpQueryAllocator(v6, 0x20u, 8, &v48);
    if ( v45 )
    {
      *(_DWORD *)v45 = 2099154;
      *(_QWORD *)(v45 + 8) = 0LL;
      *(_DWORD *)(v45 + 16) = *(_DWORD *)(v39 + 48);
      *(_DWORD *)(v45 + 20) = 0;
      *(_QWORD *)(v45 + 24) = *(_QWORD *)(v39 + 56);
      *v43 = v48;
      v43 = (_QWORD *)(v45 + 8);
    }
  }
  if ( *(_QWORD *)(v39 + 64) != -1LL || *(_QWORD *)(v39 + 72) != -1LL )
  {
    v46 = EQoSpQueryAllocator(v6, 0x28u, 8, &v48);
    if ( v46 )
    {
      *(_DWORD *)v46 = 2623443;
      *(_QWORD *)(v46 + 8) = 0LL;
      *(_QWORD *)(v46 + 16) = *(_QWORD *)(v39 + 64);
      *(_QWORD *)(v46 + 32) = *(_QWORD *)(v39 + 72);
      *(_QWORD *)(v46 + 24) = *(_QWORD *)(v39 + 80);
      *v43 = v48;
    }
  }
  return v12;
}
