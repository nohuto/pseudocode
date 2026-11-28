/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18023CF08
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801FCE70 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     GrepDoesItemMatchCondition @ 0x18023D830 (GrepDoesItemMatchCondition.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(
        struct IPropertyStore *a1,
        struct ICondition *a2,
        __int64 a3,
        struct IQueryContinue *a4)
{
  struct IPropertyStore *v7; // [rsp+20h] [rbp-58h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+38h] [rbp-40h]
  __int128 v11; // [rsp+40h] [rbp-38h]

  memset_0(&v8, 0, 0x40uLL);
  v9 = 0;
  v11 = 0LL;
  v7 = a1;
  v8 = a2;
  v10 = 0LL;
  GrepDoesItemMatchCondition((struct tagCONDITIONEVALINFO *)&v7);
  return 0LL;
}
