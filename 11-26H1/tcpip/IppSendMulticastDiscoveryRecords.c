/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x14001DE3C
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x14001E080 (IppPopGenericList.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  __int64 v6; // r15
  unsigned int v7; // r14d
  unsigned int v8; // r13d
  __int64 v9; // rax
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  _DWORD *v12; // rdi
  int v13; // ebx
  int v14; // r8d
  int v15; // edx
  bool v16; // zf
  int v17; // eax
  PVOID *v18; // rcx
  char v19; // dl
  PVOID *v20; // rax
  unsigned int v22; // eax
  unsigned int v23; // r8d
  int v24; // edx
  int v25; // ecx
  int v26; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v28; // r13
  int v29; // ecx
  unsigned int v30; // [rsp+30h] [rbp-30h]
  unsigned int v31; // [rsp+38h] [rbp-28h]
  size_t Size; // [rsp+40h] [rbp-20h]
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-10h]
  char v36; // [rsp+A8h] [rbp+48h]

  v36 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v7 = 0;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v30 = v8;
  memset(a3, 0, 0xD0uLL);
  P = 0LL;
  p_P = &P;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v9 = IppPopGenericList(a2);
    v12 = (_DWORD *)v9;
    if ( v7 )
    {
      v22 = v7
          + *(_DWORD *)(v9 + 12) * *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)
          + *(unsigned __int16 *)(v6 + 62);
      if ( v22 > v10 )
      {
        **(_QWORD **)(a2 + 8) = v12;
        *(_QWORD *)(a2 + 8) = v12;
        goto LABEL_6;
      }
      v7 = v22;
    }
    else
    {
      v13 = *(_DWORD *)(v9 + 12);
      v14 = *(unsigned __int16 *)(v6 + 62);
      v15 = *(unsigned __int16 *)(v6 + 60);
      if ( v15 + v14 + v13 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) > v10 )
      {
        v23 = (v10 - v14 - v15) / v8;
        if ( !v23 )
          v23 = v11;
        *(_DWORD *)(v9 + 12) = v23;
        v31 = v23;
        v24 = *(unsigned __int16 *)(v6 + 62) + v23 * *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
        v25 = *(unsigned __int16 *)(v6 + 60);
        *p_P = (PVOID)v9;
        p_P = (PVOID *)v9;
        v7 = v24 + v25;
        if ( ((*(_DWORD *)(v9 + 8) - 2) & 0xFFFFFFFD) != 0 )
        {
          v26 = v13 - v23;
          Size = v8 * v26;
          Pool2 = (_DWORD *)ExAllocatePool2(64LL, Size + 32, 1735290953LL);
          v28 = Pool2;
          if ( Pool2 )
          {
            v29 = v12[2];
            Pool2[3] = v26;
            Pool2[2] = v29;
            memmove(Pool2 + 4, v12 + 4, (unsigned __int16)v30);
            memmove((char *)v28 + (unsigned __int16)v30 + 16, (char *)v12 + v30 * (v31 + 1) + 16, Size);
            **(_QWORD **)(a2 + 8) = v28;
            *(_QWORD *)(a2 + 8) = v28;
          }
          v8 = v30;
        }
        goto LABEL_6;
      }
      v7 = v15 + v14 + v13 * *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
    }
    *p_P = v12;
    v16 = *(_QWORD *)a2 == 0LL;
    p_P = (PVOID *)v12;
    if ( !v16 )
    {
      v19 = v36;
      continue;
    }
LABEL_6:
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, char *))(v6 + 272))(a1, v7, P, a3);
    v18 = (PVOID *)P;
    v19 = v36;
    if ( v17 >= 0 )
      v19 = 1;
    v7 = 0;
    v36 = v19;
    if ( P )
    {
      do
      {
        P = *v18;
        v20 = &P;
        *v18 = 0LL;
        if ( p_P != v18 )
          v20 = p_P;
        p_P = v20;
        ExFreePoolWithTag(v18, 0);
        v18 = (PVOID *)P;
      }
      while ( P );
      v19 = v36;
    }
  }
  while ( *(_QWORD *)a2 );
  if ( v19 )
  {
    **(_QWORD **)(a4 + 8) = a3;
    *(_QWORD *)(a4 + 8) = a3 + 200;
  }
  return 0LL;
}
