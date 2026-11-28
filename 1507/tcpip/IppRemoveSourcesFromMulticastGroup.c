/*
 * XREFs of IppRemoveSourcesFromMulticastGroup @ 0x1C0084AF8
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00848C4 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0084B5C (IppAddSourcesToMulticastGroup.c)
 * Callees:
 *     IppFindLocalMulticastSource @ 0x1C0167FC4 (IppFindLocalMulticastSource.c)
 *     IppMulticastTraceEx @ 0x1C0168300 (IppMulticastTraceEx.c)
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // ebp
  __int64 v10; // r15
  unsigned int v11; // r13d
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 *v15; // rdx
  __int64 LocalMulticastSource; // rax
  int v17; // ecx
  __int64 v18; // rdx
  _QWORD *v19; // rcx

  v6 = 0;
  v10 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a3 )
  {
    v13 = a1 + 104;
    v14 = 0;
    while ( 1 )
    {
      if ( a4 )
      {
        v15 = (__int64 *)(a4 + v14);
      }
      else
      {
        v15 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource(v13, v15, v11);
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
        v18 = *(_QWORD *)LocalMulticastSource;
        v19 = *(_QWORD **)(LocalMulticastSource + 8);
        if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource || *v19 != LocalMulticastSource )
          __fastfail(3u);
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        ExFreePoolWithTag((PVOID)LocalMulticastSource, 0);
      }
      ++v6;
      v14 += v11;
      if ( v6 >= a3 )
        break;
      v13 = a1 + 104;
    }
    if ( a3 )
      IppMulticastTraceEx(v17, (unsigned int)"Removed sources from multicast group", (unsigned int)"Count", v10, a1, a3);
  }
}
