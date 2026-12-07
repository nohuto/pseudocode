/*
 * XREFs of IppQueueMulticastDiscoveryRecord
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents
 * Callees:
 *     IppIsSourceInMulticastDiscoveryReport
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 v6; // r8
  int v7; // ebp
  unsigned int v11; // r15d
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbx
  size_t v15; // rbp
  char *v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 *v20; // rax
  __int64 **v21; // rdx
  __int64 *v22; // rbx
  char IsSourceInMulticastDiscoveryReport; // al
  __int64 *v24; // r8
  int v25; // ecx
  __int64 *v26; // r12
  int v27; // eax

  v4 = (__int64 *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 104);
  v7 = 0;
  if ( v6 == a1 + 104 )
  {
    goto LABEL_12;
  }
  do
  {
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(a2, a3, v6, a1);
    v6 = *v24;
    v25 = v7 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
    {
      v25 = v7;
    }
    v7 = v25;
  }
  while ( (__int64 *)v6 != v4 );
  if ( !v25 )
  {
LABEL_12:
    if ( (unsigned int)(a2 - 5) <= 1 )
    {
      return 3221226011LL;
    }
    if ( (unsigned int)(a2 - 1) <= 1 && !a3 )
    {
      goto LABEL_6;
    }
  }
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 * v11 + 32LL, 'gnpI');
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[3] = v7;
    Pool2[2] = a2;
    v15 = v11;
    memmove(Pool2 + 4, **(const void ***)(a1 + 16), v11);
    v16 = (char *)v14 + v11 + 16;
    **(_QWORD **)(a4 + 8) = v14;
    *(_QWORD *)(a4 + 8) = v14;
    v17 = *v4;
    if ( (__int64 *)*v4 != v4 )
    {
      do
      {
        v26 = *(__int64 **)v17;
        if ( IppIsSourceInMulticastDiscoveryReport(a2, a3, v17, a1) )
        {
          memmove(v16, (const void *)(v17 + 32), v15);
          v16 += v15;
          if ( (unsigned int)(a2 - 5) <= 1 )
          {
            --*(_DWORD *)(v17 + 24);
          }
        }
        if ( (unsigned int)(a2 - 3) <= 1 )
        {
          v27 = *(_DWORD *)(v17 + 24);
          if ( v27 )
          {
            *(_DWORD *)(v17 + 24) = v27 - 1;
          }
        }
        v17 = (__int64)v26;
      }
      while ( v26 != v4 );
    }
LABEL_6:
    v18 = *v4;
    if ( (__int64 *)*v4 != v4 )
    {
      do
      {
        v22 = *(__int64 **)v18;
        if ( (unsigned int)(a2 - 1) <= 1 && !a3 && *(_BYTE *)(v18 + 28) == 1 )
        {
          *(_BYTE *)(v18 + 28) = 0;
          --*(_DWORD *)(a1 + 132);
        }
        if ( !*(_DWORD *)(v18 + 16) && !*(_DWORD *)(v18 + 20) && !*(_DWORD *)(v18 + 24) && !*(_BYTE *)(v18 + 28) )
        {
          v20 = *(__int64 **)v18;
          if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || (v21 = *(__int64 ***)(v18 + 8), *v21 != (__int64 *)v18) )
          {
            __fastfail(3u);
          }
          *v21 = v20;
          v20[1] = (__int64)v21;
          ExFreePoolWithTag((PVOID)v18, 0);
        }
        v18 = (__int64)v22;
      }
      while ( v22 != v4 );
    }
    return 0LL;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"multicast discovery record (IPNG)");
  }
  return 3221225626LL;
}
