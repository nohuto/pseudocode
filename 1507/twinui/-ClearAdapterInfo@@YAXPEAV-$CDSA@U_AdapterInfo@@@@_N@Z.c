/*
 * XREFs of ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18052E790
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18052E87C (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18052EFD0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800E8B10 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x18052E850 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180537760 (DSA_DeleteAllItems.c)
 */

__int64 __fastcall ClearAdapterInfo(struct _DSA **a1, char a2)
{
  int i; // edi
  struct _DSA *v5; // rcx
  __int64 result; // rax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v8; // rbx
  struct _DSA *v9; // rcx
  struct _DSA *v10; // rcx
  struct _DSA *v11; // rcx
  struct _DSA *v12; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *(unsigned int *)v5 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      v9 = ItemPtr[1];
      if ( v9 )
        g_pfn_DSA_DeleteAllItems(v9);
      v10 = v8[2];
      if ( v10 )
        g_pfn_DSA_DeleteAllItems(v10);
      if ( a2 )
      {
        v11 = v8[1];
        if ( v11 )
        {
          DSA_Destroy(v11);
          v8[1] = 0LL;
        }
        v12 = v8[2];
        if ( v12 )
        {
          DSA_Destroy(v12);
          v8[2] = 0LL;
        }
      }
      *((_DWORD *)v8 + 6) = 0;
      *((_BYTE *)v8 + 28) = 0;
    }
  }
  if ( a2 )
    return CDSA_Base<CColumnList::ALCOLINFO>::Destroy(a1);
  return result;
}
