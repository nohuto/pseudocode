/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804
 * Callers:
 *     GetSupportedProtocols @ 0x180003ACC (GetSupportedProtocols.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x18014A270 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     ?AppendScreenResString@@YAJPEBGKPEAGK@Z @ 0x18014A7A8 (-AppendScreenResString@@YAJPEBGKPEAGK@Z.c)
 *     SHGetNetResource @ 0x18024E270 (SHGetNetResource.c)
 *     ?_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266688 (-_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802B723C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180305020 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1803489DC (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180351290 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180353480 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180354494 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x1803729AC (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180375DD8 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z @ 0x180401228 (-_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x180409124 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1804591B0 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x18047CB30 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     SHGetMachineGUID @ 0x1805149FC (SHGetMachineGUID.c)
 * Callees:
 *     sub_18014A900 @ 0x18014A900 (sub_18014A900.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_1801EE0A4 @ 0x1801EE0A4 (sub_1801EE0A4.c)
 */

__int64 __fastcall StringCchCopyExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  int v8; // ebx
  unsigned __int16 *v9; // r15
  unsigned __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rcx
  const unsigned __int16 *v14; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v17; // [rsp+40h] [rbp-10h]

  v17 = a4;
  v8 = 0;
  if ( (a6 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v16 = a1;
    v9 = a1;
    v15 = a2;
    v10 = a2;
    if ( (a6 & 0x100) != 0 )
    {
      v14 = &pvParam;
      if ( a3 )
        v14 = a3;
      a3 = v14;
    }
    v8 = 0;
    if ( (a6 & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v15 = 0LL;
      v11 = sub_18014A900(a1, a2, &v15, a3);
      v12 = v15;
      v8 = v11;
      v10 = a2 - v15;
      v15 = a2 - v15;
      v9 = &a1[v12];
      v16 = v9;
      if ( v11 >= 0 )
      {
        if ( (a6 & 0x200) != 0 && v10 > 1 && 2 * v10 > 2 )
          memset_0(v9 + 1, (unsigned __int8)a6, 2 * v10 - 2);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*a3 )
      {
LABEL_10:
        if ( v17 )
          *v17 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a6 & 0x1C00) != 0 && a2 )
    {
      sub_1801EE0A4(a1, 2 * a2, a3, &v16, &v15, a6);
      v9 = v16;
      v10 = v15;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
