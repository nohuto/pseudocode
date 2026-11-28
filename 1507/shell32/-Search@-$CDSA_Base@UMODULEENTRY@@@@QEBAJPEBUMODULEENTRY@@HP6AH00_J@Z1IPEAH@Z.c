/*
 * XREFs of ?Search@?$CDSA_Base@UMODULEENTRY@@@@QEBAJPEBUMODULEENTRY@@HP6AH00_J@Z1IPEAH@Z @ 0x180095B9C
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180095DC0 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180095C98 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<MODULEENTRY>::Search(
        HDSA *a1,
        const struct MODULEENTRY *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7)
{
  unsigned int v7; // ebx
  int v10; // esi
  int v11; // edi
  const struct MODULEENTRY *ItemPtr; // rax

  v7 = 0;
  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*a1, v11);
      if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry(a2, ItemPtr, 0LL) )
        break;
      if ( ++v11 >= v10 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v11 = -1;
  }
  if ( a7 )
    *a7 = v11;
  if ( v11 == -1 )
    return (unsigned int)-2147467259;
  return v7;
}
