/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x14001E0A8
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x1401920A4 (IppIsSourceInMulticastDiscoveryReport.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // r8
  int v7; // ebp
  unsigned int v9; // esi
  unsigned int v11; // r15d
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbx
  size_t v15; // rbp
  __int64 v16; // rdx
  char *v17; // r15
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rbx
  char IsSourceInMulticastDiscoveryReport; // al
  _QWORD *v25; // r8
  int v26; // ecx
  _QWORD *v27; // r12
  int v28; // eax

  v4 = (_QWORD *)(a1 + 104);
  v6 = *(_QWORD **)(a1 + 104);
  v7 = 0;
  v9 = a2;
  if ( v6 == (_QWORD *)(a1 + 104) )
    goto LABEL_12;
  do
  {
    LOBYTE(a2) = a3;
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(v9, a2, v6, a1);
    v6 = (_QWORD *)*v25;
    v26 = v7 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
      v26 = v7;
    v7 = v26;
  }
  while ( v6 != v4 );
  if ( !v26 )
  {
LABEL_12:
    if ( v9 - 5 <= 1 )
      return 3221226011LL;
    if ( v9 - 1 <= 1 && !a3 )
      goto LABEL_6;
  }
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, v7 * v11 + 32LL, 1735290953LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[3] = v7;
    Pool2[2] = v9;
    v15 = v11;
    memmove(Pool2 + 4, **(const void ***)(a1 + 16), v11);
    v17 = (char *)v14 + v11 + 16;
    **(_QWORD **)(a4 + 8) = v14;
    *(_QWORD *)(a4 + 8) = v14;
    v18 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v27 = (_QWORD *)*v18;
        LOBYTE(v16) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v9, v16, v18, a1) )
        {
          memmove(v17, v18 + 4, v15);
          v17 += v15;
          if ( v9 - 5 <= 1 )
            --*((_DWORD *)v18 + 6);
        }
        if ( v9 - 3 <= 1 )
        {
          v28 = *((_DWORD *)v18 + 6);
          if ( v28 )
            *((_DWORD *)v18 + 6) = v28 - 1;
        }
        v18 = v27;
      }
      while ( v27 != v4 );
    }
LABEL_6:
    v19 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      do
      {
        v23 = (_QWORD *)*v19;
        if ( v9 - 1 <= 1 && !a3 && *((_BYTE *)v19 + 28) == 1 )
        {
          *((_BYTE *)v19 + 28) = 0;
          --*(_DWORD *)(a1 + 132);
        }
        if ( !*((_DWORD *)v19 + 4) && !*((_DWORD *)v19 + 5) && !*((_DWORD *)v19 + 6) && !*((_BYTE *)v19 + 28) )
        {
          v21 = (_QWORD *)*v19;
          if ( *(_QWORD **)(*v19 + 8LL) != v19 || (v22 = (_QWORD *)v19[1], (_QWORD *)*v22 != v19) )
            __fastfail(3u);
          *v22 = v21;
          v21[1] = v22;
          ExFreePoolWithTag(v19, 0);
        }
        v19 = v23;
      }
      while ( v23 != v4 );
    }
    return 0LL;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"multicast discovery record (IPNG)");
  return 3221225626LL;
}
