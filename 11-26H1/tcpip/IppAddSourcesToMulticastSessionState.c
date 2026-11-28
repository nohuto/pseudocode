/*
 * XREFs of IppAddSourcesToMulticastSessionState @ 0x1400209F4
 * Callers:
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastSessionState @ 0x140022DD0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindSessionMulticastSource @ 0x140103A50 (IppFindSessionMulticastSource.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppAddSourcesToMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        size_t Size)
{
  __int64 v6; // r14
  __int64 v9; // rbx
  unsigned int i; // esi
  _QWORD *v12; // rax
  __int64 Pool2; // rax
  __int64 v14; // r8
  _QWORD *v15; // rbx
  unsigned int v16; // ebx

  v6 = a2 + 32;
  v9 = a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
      return 0LL;
    if ( IppFindSessionMulticastSource(v6, a4 + (unsigned int)Size * i, (unsigned int)Size) )
      break;
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu )
      goto LABEL_12;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v9 + 54), 1936937033LL);
    v15 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"multicast session source (IPNG)");
LABEL_12:
      v16 = -1073741670;
      goto LABEL_14;
    }
    memmove((void *)(Pool2 + 16), (const void *)(a4 + (unsigned int)Size * i), (unsigned int)Size);
    v12 = *(_QWORD **)(a2 + 40);
    if ( *v12 != v6 )
      __fastfail(3u);
    *v15 = v6;
    v15[1] = v12;
    *v12 = v15;
    *(_QWORD *)(a2 + 40) = v15;
    ++*(_DWORD *)(a2 + 48);
    v9 = a1;
  }
  v16 = -1073741302;
LABEL_14:
  IppRemoveSourcesFromMulticastSessionState(a2, i, a4, (unsigned int)Size, 0LL);
  return v16;
}
