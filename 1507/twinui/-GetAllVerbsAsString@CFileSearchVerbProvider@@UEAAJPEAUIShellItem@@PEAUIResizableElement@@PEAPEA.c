/*
 * XREFs of ?GetAllVerbsAsString@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@Z @ 0x1802A9100
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?GetVerbs@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A91E0 (-GetVerbs@CFileSearchVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimple.c)
 *     ?_GetVerbsAsStringHelper@@YAJAEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAG@Z @ 0x1802A9F6C (-_GetVerbsAsStringHelper@@YAJAEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArra.c)
 */

__int64 __fastcall CFileSearchVerbProvider::GetAllVerbsAsString(
        CFileSearchVerbProvider *this,
        struct IShellItem *a2,
        struct IResizableElement *a3,
        unsigned __int16 **a4)
{
  int Verbs; // ebx
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  memset(v7, 0, 32);
  Verbs = CFileSearchVerbProvider::GetVerbs((_DWORD)this, (_DWORD)a2, (_DWORD)a3, 0, (__int64)v7);
  if ( Verbs >= 0 )
    Verbs = _GetVerbsAsStringHelper(v7, a4);
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)v7);
  return (unsigned int)Verbs;
}
