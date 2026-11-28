/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x1400202BC
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1400203AC (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1400204E0 (IppMulticastTraceInfo.c)
 *     IppMulticastTraceError @ 0x140021A28 (IppMulticastTraceError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x140192058 (IppFindLocalMulticastSource.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebp
  __int64 v11; // rcx
  size_t v12; // r13
  unsigned int v13; // ebx
  __int64 *v15; // rax
  const void *v16; // rsi
  __int64 LocalMulticastSource; // rbx
  __int64 Pool2; // rax
  __int64 v19; // r8
  __int64 v20; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v11 = a1 + 104;
  v20 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v20 + 16) + 6LL);
  while ( 1 )
  {
    if ( v6 >= a3 )
    {
      v13 = 0;
      if ( a3 )
        IppMulticastTraceInfo(3LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
      return v13;
    }
    if ( a4 )
    {
      v16 = (const void *)(a4 + v6 * (unsigned int)v12);
    }
    else
    {
      v16 = a5 + 2;
      a5 = (__int64 *)*a5;
    }
    LocalMulticastSource = IppFindLocalMulticastSource(v11, v16, (unsigned int)v12);
    if ( LocalMulticastSource )
    {
      v11 = a1 + 104;
      goto LABEL_8;
    }
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v20 + 56), 1735290953LL);
    LocalMulticastSource = Pool2;
    if ( !Pool2 )
      break;
    memmove((void *)(Pool2 + 32), v16, v12);
    v15 = *(__int64 **)(a1 + 112);
    v11 = a1 + 104;
    if ( *v15 != a1 + 104 )
      __fastfail(3u);
    *(_QWORD *)LocalMulticastSource = v11;
    *(_QWORD *)(LocalMulticastSource + 8) = v15;
    *v15 = LocalMulticastSource;
    *(_QWORD *)(a1 + 112) = LocalMulticastSource;
LABEL_8:
    if ( a2 )
      ++*(_DWORD *)(LocalMulticastSource + 20);
    else
      ++*(_DWORD *)(LocalMulticastSource + 16);
    ++v6;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v19,
      L"multicast source entry (IPNG)");
  v13 = -1073741670;
  IppMulticastTraceError(7, v20, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16), v6, -1073741670);
  IppRemoveSourcesFromMulticastGroup(a1, a2, v6, a4, (__int64)a5, 1);
  return v13;
}
