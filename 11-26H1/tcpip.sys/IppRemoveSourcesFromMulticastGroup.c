/*
 * XREFs of IppRemoveSourcesFromMulticastGroup
 * Callers:
 *     IppAddSourcesToMulticastGroup
 *     IppModifyMulticastGroupUnderLock
 * Callees:
 *     IppFindLocalMulticastSource
 *     IppMulticastTraceInfo
 */

void __fastcall IppRemoveSourcesFromMulticastGroup(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        char a6)
{
  unsigned int v6; // edi
  unsigned int v11; // r15d
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  const void *v15; // rdx
  _QWORD *LocalMulticastSource; // rax

  v6 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( a3 )
  {
    do
    {
      if ( a4 )
      {
        v15 = (const void *)(a4 + v6 * v11);
      }
      else
      {
        v15 = a5 + 2;
        a5 = (__int64 *)*a5;
      }
      LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v15, v11);
      if ( a2 )
      {
        --*((_DWORD *)LocalMulticastSource + 5);
      }
      else
      {
        --*((_DWORD *)LocalMulticastSource + 4);
      }
      if ( a6
        && !*((_DWORD *)LocalMulticastSource + 4)
        && !*((_DWORD *)LocalMulticastSource + 5)
        && !*((_DWORD *)LocalMulticastSource + 6)
        && !*((_BYTE *)LocalMulticastSource + 28) )
      {
        v12 = *LocalMulticastSource;
        if ( *(_QWORD **)(*LocalMulticastSource + 8LL) != LocalMulticastSource
          || (v13 = (_QWORD *)LocalMulticastSource[1], (_QWORD *)*v13 != LocalMulticastSource) )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreePoolWithTag(LocalMulticastSource, 0);
      }
      ++v6;
    }
    while ( v6 < a3 );
    IppMulticastTraceInfo(4, *(_DWORD **)(a1 + 8), **(int ***)(a1 + 16), a3);
  }
}
