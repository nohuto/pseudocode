/*
 * XREFs of ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPopupMenu@Popups@UI@1@@Z @ 0x1801CCFE0
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 *     ?_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@PEAPEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1802A9D70 (-_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@VCVerbCommandHan.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_4e9bc6dc_880d_47fc_a0a1_72b639e62559.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_4e9bc6dc_880d_47fc_a0a1_72b639e62559.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_4e9bc6dc_880d_47fc_a0a1_72b639e62559.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_4e9bc6dc_880d_47fc_a0a1_72b639e62559,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v3;
}
