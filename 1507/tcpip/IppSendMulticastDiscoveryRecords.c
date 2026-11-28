/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C009C970
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C009CB3C (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int *v5; // rdx
  _QWORD *v6; // rbx
  unsigned int v7; // r15d
  char v8; // r12
  __int64 v9; // r14
  unsigned int v10; // r11d
  __int64 v11; // rax
  char v12; // r8
  unsigned int v13; // r9d
  unsigned int v14; // r11d
  __int64 *v15; // rdi
  int v16; // r8d
  int v17; // r10d
  int v18; // eax
  __int64 v19; // r8
  void *v20; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // r8d
  int v25; // r15d
  int v26; // edx
  _DWORD *PoolWithTag; // rax
  _DWORD *v28; // r13
  unsigned int Size; // [rsp+30h] [rbp-38h]
  int Size_4; // [rsp+34h] [rbp-34h]
  unsigned int v31; // [rsp+38h] [rbp-30h]
  size_t v32; // [rsp+40h] [rbp-28h]
  __int64 v33; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-18h]
  unsigned __int8 v36; // [rsp+B8h] [rbp+50h]

  v36 = 0;
  v5 = &Ipv4Global;
  v6 = a3;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a3 = 0LL;
  Size = v10;
  v33 = 0LL;
  v34 = &v33;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v11 = IppPopGenericList(a2, v5, 1LL);
    v15 = (__int64 *)v11;
    if ( v7 )
    {
      v22 = v7
          + *(unsigned __int16 *)(v9 + 364)
          + *(_DWORD *)(v11 + 12) * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      if ( v22 > v13 )
      {
        v8 = v12;
        **(_QWORD **)(a2 + 8) = v15;
        *(_QWORD *)(a2 + 8) = v15;
      }
      else
      {
        v7 = v22;
        *v34 = (__int64)v15;
        v34 = v15;
        if ( !*(_QWORD *)a2 )
          v8 = v12;
      }
    }
    else
    {
      v16 = *(_DWORD *)(v11 + 12);
      v17 = *(unsigned __int16 *)(v9 + 362);
      v5 = (int *)*(unsigned __int16 *)(v9 + 364);
      if ( (unsigned int)v5 + v17 + v16 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) > v13 )
      {
        v8 = 1;
        v23 = (v13 - v17 - (unsigned int)v5) / v14;
        if ( !v23 )
          v23 = 1;
        *((_DWORD *)v15 + 3) = v23;
        v24 = v16 - v23;
        v31 = v23;
        Size_4 = v24;
        v25 = *(unsigned __int16 *)(v9 + 364);
        v26 = *(unsigned __int16 *)(v9 + 362) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
        *v34 = (__int64)v15;
        v7 = v26 + v25;
        v34 = v15;
        if ( ((*((_DWORD *)v15 + 2) - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_7;
        v32 = v14 * v24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32 + 32, 0x676E7049u);
        v28 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_7;
        memset(PoolWithTag, 0, 0x20uLL);
        v28[2] = *((_DWORD *)v15 + 2);
        v28[3] = Size_4;
        memmove(v28 + 4, v15 + 2, Size);
        memmove((char *)v28 + Size + 16, (char *)v15 + Size * (v31 + 1) + 16, v32);
        v6 = a3;
        **(_QWORD **)(a2 + 8) = v28;
        *(_QWORD *)(a2 + 8) = v28;
      }
      else
      {
        v7 = (_DWORD)v5 + v17 + v16 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
        *v34 = v11;
        v34 = (__int64 *)v11;
        if ( !*(_QWORD *)a2 )
          v8 = 1;
      }
    }
    if ( !v8 )
      goto LABEL_11;
LABEL_7:
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(v9 + 272))(a1, v7, v33, v6);
    v7 = 0;
    v19 = v36;
    v8 = 0;
    if ( v18 >= 0 )
      v19 = 1LL;
    v36 = v19;
    if ( v33 )
    {
      do
      {
        v20 = (void *)IppPopGenericList(&v33, v5, v19);
        ExFreePoolWithTag(v20, 0);
      }
      while ( v33 );
LABEL_11:
      LOBYTE(v19) = v36;
    }
  }
  while ( *(_QWORD *)a2 );
  if ( (_BYTE)v19 )
  {
    **(_QWORD **)(a4 + 8) = v6;
    *(_QWORD *)(a4 + 8) = v6 + 25;
  }
  return 0LL;
}
