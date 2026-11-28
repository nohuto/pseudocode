/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1802C6750
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6458 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x1802C6438 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802C6C20 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  const struct _ITEMID_CHILD *v6; // rcx
  int IsWrap; // edi
  __int64 v8; // rcx
  __int64 i; // rbp
  unsigned __int16 v10; // ax
  unsigned int v11; // ebx
  unsigned __int16 v13; // ax

  *a3 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a1);
  if ( IsWrap >= 0 )
  {
    if ( a2 >= (unsigned int)CMergedFolder::_GetSourceCount(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      for ( i = v8 + 16; ; i += *(unsigned __int16 *)(i + 4) + (unsigned int)v13 )
      {
        IsWrap = 0;
        if ( *((_DWORD *)a1 + 2) < 4u )
          v10 = 4;
        else
          v10 = 6;
        v11 = v10 + *(unsigned __int16 *)(i + 4);
        if ( i + (unsigned __int64)v11 > (unsigned __int64)a1 + (unsigned int)ILGetSizeAndDepth(a1, 0LL) )
          IsWrap = -2147467261;
        if ( IsWrap < 0 )
          break;
        if ( !a2-- )
        {
          *a3 = (const struct WRAPPED_IDLIST *)i;
          return (unsigned int)IsWrap;
        }
        if ( *((_DWORD *)a1 + 2) < 4u )
          v13 = 4;
        else
          v13 = 6;
      }
    }
  }
  return (unsigned int)IsWrap;
}
