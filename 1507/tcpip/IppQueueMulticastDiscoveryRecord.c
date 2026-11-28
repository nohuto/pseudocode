/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x1C009D8E8
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x1C016807C (IppIsSourceInMulticastDiscoveryReport.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rdi
  int v6; // ebx
  _QWORD *v7; // r8
  unsigned int v8; // esi
  size_t v10; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rbp
  size_t v13; // r12
  __int64 v14; // rdx
  char *v15; // r15
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rbp
  int v21; // eax
  _QWORD *v22; // rbx
  _QWORD *v23; // rdx
  _QWORD *v24; // rax

  v4 = (_QWORD *)(a1 + 104);
  v6 = 0;
  v7 = *(_QWORD **)(a1 + 104);
  v8 = a2;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 16LL) + 6LL);
  if ( v7 != (_QWORD *)(a1 + 104) )
  {
    do
    {
      LOBYTE(a2) = a3;
      if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v8, a2, v7, a1) )
        ++v6;
      v7 = (_QWORD *)*v19;
    }
    while ( v7 != v4 );
    if ( v6 )
      goto LABEL_4;
  }
  if ( v8 - 5 <= 1 )
    return 3221226011LL;
  if ( v8 - 1 > 1 || a3 )
  {
LABEL_4:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v6 * v10) + 32LL, 0x676E7049u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, 0x20uLL);
    v12[2] = v8;
    v12[3] = v6;
    v13 = v10;
    memmove(v12 + 4, **(const void ***)(a1 + 16), v10);
    v15 = (char *)v12 + v10 + 16;
    **(_QWORD **)(a4 + 8) = v12;
    *(_QWORD *)(a4 + 8) = v12;
    v16 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v20 = (_QWORD *)*v16;
        LOBYTE(v14) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v8, v14, v16, a1) )
        {
          memmove(v15, v16 + 4, v13);
          v15 += v13;
          if ( v8 - 5 <= 1 )
            --*((_DWORD *)v16 + 6);
        }
        if ( v8 - 3 <= 1 )
        {
          v21 = *((_DWORD *)v16 + 6);
          if ( v21 )
            *((_DWORD *)v16 + 6) = v21 - 1;
        }
        v16 = v20;
      }
      while ( v20 != v4 );
    }
  }
  v17 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      v22 = (_QWORD *)*v17;
      if ( v8 - 1 <= 1 && !a3 && *((_BYTE *)v17 + 28) == 1 )
      {
        *((_BYTE *)v17 + 28) = 0;
        --*(_DWORD *)(a1 + 132);
      }
      if ( !*((_DWORD *)v17 + 4) && !*((_DWORD *)v17 + 5) && !*((_DWORD *)v17 + 6) && !*((_BYTE *)v17 + 28) )
      {
        v23 = (_QWORD *)*v17;
        v24 = (_QWORD *)v17[1];
        if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v24 != v17 )
          __fastfail(3u);
        *v24 = v23;
        v23[1] = v24;
        ExFreePoolWithTag(v17, 0);
      }
      v17 = v22;
    }
    while ( v22 != v4 );
  }
  return 0LL;
}
