/*
 * XREFs of IppAddSourcesToMulticastGroup
 * Callers:
 *     IppModifyMulticastGroupUnderLock
 * Callees:
 *     IppFindLocalMulticastSource
 *     IppMulticastTraceError
 *     IppMulticastTraceInfo
 *     IppRemoveSourcesFromMulticastGroup
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebp
  _QWORD *v11; // rcx
  size_t v12; // r13
  unsigned int v13; // ebx
  _QWORD *v15; // rax
  const void *v16; // rsi
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *Pool2; // rax
  __int64 v19; // r8
  __int64 v20; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v11 = (_QWORD *)(a1 + 104);
  v20 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v20 + 16) + 6LL);
  while ( 1 )
  {
    if ( v6 >= a3 )
    {
      v13 = 0;
      if ( a3 )
      {
        IppMulticastTraceInfo(3, *(_DWORD **)(a1 + 8), **(int ***)(a1 + 16), a3);
      }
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
    LocalMulticastSource = IppFindLocalMulticastSource(v11, v16, v12);
    if ( LocalMulticastSource )
    {
      v11 = (_QWORD *)(a1 + 104);
      goto LABEL_8;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v20 + 56), 'gnpI');
    LocalMulticastSource = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    memmove(Pool2 + 4, v16, v12);
    v15 = *(_QWORD **)(a1 + 112);
    v11 = (_QWORD *)(a1 + 104);
    if ( *v15 != a1 + 104 )
    {
      __fastfail(3u);
    }
    *LocalMulticastSource = v11;
    LocalMulticastSource[1] = v15;
    *v15 = LocalMulticastSource;
    *(_QWORD *)(a1 + 112) = LocalMulticastSource;
LABEL_8:
    if ( a2 )
    {
      ++*((_DWORD *)LocalMulticastSource + 5);
    }
    else
    {
      ++*((_DWORD *)LocalMulticastSource + 4);
    }
    ++v6;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v19,
      L"multicast source entry (IPNG)");
  }
  v13 = -1073741670;
  IppMulticastTraceError(7, (int *)v20, *(_QWORD *)(a1 + 8), **(int ***)(a1 + 16), v6, 154);
  IppRemoveSourcesFromMulticastGroup(a1, a2, v6, a4, a5, 1);
  return v13;
}
