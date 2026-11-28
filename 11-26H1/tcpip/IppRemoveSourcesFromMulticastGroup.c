/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1400203AC
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1400202BC (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1400204E0 (IppMulticastTraceInfo.c)
 *     IppFindLocalMulticastSource @ 0x140192058 (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v12; // r15d
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 *v16; // rdx
  __int64 LocalMulticastSource; // rax

  v6 = 0;
  result = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(result + 16) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v16 = (__int64 *)(a4 + v6 * v12);
      }
      else
      {
        v16 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v16, v12);
      if ( a2 )
        --*(_DWORD *)(LocalMulticastSource + 20);
      else
        --*(_DWORD *)(LocalMulticastSource + 16);
      if ( a6
        && !*(_DWORD *)(LocalMulticastSource + 16)
        && !*(_DWORD *)(LocalMulticastSource + 20)
        && !*(_DWORD *)(LocalMulticastSource + 24)
        && !*(_BYTE *)(LocalMulticastSource + 28) )
      {
        v13 = *(_QWORD *)LocalMulticastSource;
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v14 = *(_QWORD **)(LocalMulticastSource + 8), *v14 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    return IppMulticastTraceInfo(4LL, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  return result;
}
