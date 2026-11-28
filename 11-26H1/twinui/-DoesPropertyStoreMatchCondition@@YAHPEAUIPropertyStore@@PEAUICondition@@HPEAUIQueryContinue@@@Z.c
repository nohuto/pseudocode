/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AE4FC
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18005C540 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180090358 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F70E8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180290A30 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(
        struct IPropertyStore *a1,
        struct ICondition *a2,
        struct CONDITIONEVALPROPS *a3,
        struct IQueryContinue *a4)
{
  int DoesItemMatchCondition; // eax
  unsigned int v5; // ecx
  _QWORD v7[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h]
  __int128 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  int v11; // [rsp+90h] [rbp+20h] BYREF

  v7[0] = a1;
  v7[1] = a2;
  v11 = 0;
  v7[2] = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v7[3] = 0LL;
  v8 = 0LL;
  DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v7, &v11, a3);
  v5 = v11;
  if ( DoesItemMatchCondition < 0 )
    return 0;
  return v5;
}
