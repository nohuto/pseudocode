/*
 * XREFs of ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 *     ?GetKnownTile@CAppTileHelper@@QEAA?AW4KNOWNTILE@1@XZ @ 0x18051C604 (-GetKnownTile@CAppTileHelper@@QEAA-AW4KNOWNTILE@1@XZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C (-RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CTileHelperBase::GetPropertyStoreString(
        CTileHelperBase *this,
        const struct _tagpropertykey *a2,
        LARGE_INTEGER *a3)
{
  __int64 result; // rax
  GUID fmtid; // xmm0
  GUID v5; // [rsp+20h] [rbp-28h] BYREF
  DWORD pid; // [rsp+30h] [rbp-18h]

  a3->QuadPart = 0LL;
  result = *(unsigned int *)this;
  if ( (int)result >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    v5 = fmtid;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((_QWORD *)this + 2, (__int128 *)&v5, a3);
  }
  return result;
}
