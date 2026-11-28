/*
 * XREFs of ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F41E0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x1803FE614 (-_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID.c)
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x1804008DC (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401F10 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180405034 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AB04 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18043C49C (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043D7D0 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x18043DB90 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 */

__int64 __fastcall CFileSysItemString::GetJunctionClsid(CFileSysItemString *a1, char a2, GUID *a3)
{
  int v3; // esi
  __int128 *v4; // r14
  unsigned int v7; // ebp
  char *v8; // rdi
  const ITEMIDLIST *v9; // rbx
  __int64 v10; // rax
  GUID v11; // xmm0
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v4 = (__int128 *)a3;
  v7 = 0;
  *a3 = GUID_NULL;
  if ( (a2 & 1) != 0 && (v8 = (char *)*((_QWORD *)a1 + 73), v8[2] < 0) )
  {
    v9 = (const ITEMIDLIST *)*((_QWORD *)a1 + 75);
    v10 = ILFindHiddenIDOn(v9, -1091633149, 1);
    if ( v10 )
    {
      v11 = *(GUID *)(v10 + 8);
LABEL_23:
      *v4 = (__int128)v11;
      return 1;
    }
    if ( v9 && v9->mkid.cb > 2u )
      v3 = v9->mkid.abID[0];
    if ( v3 == 31 )
    {
      v11 = *(GUID *)&v8[*(unsigned __int16 *)v8 - 16];
      goto LABEL_23;
    }
  }
  else if ( (a2 & 2) != 0 && (CFileSysItemString::ClassFlags(a1) & 0x400000) != 0 )
  {
    if ( (int)CFileSysItemString::_LookupFileClassKnownHandler(a1, 6LL, v4, 0LL) < 0 )
    {
      if ( (*(int (__fastcall **)(CFileSysItemString *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL))(
             a1,
             16LL,
             &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
             &v14) < 0
        || (LOBYTE(v7) = (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v14 + 40LL))(
                           v14,
                           4653059LL,
                           0LL,
                           v4) >= 0,
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14),
            !v7) )
      {
        v4 = &xmmword_1806A5F50;
      }
      CFileSysItemString::_SetFileClassKnownHandler(a1, 6LL, v4, 0LL);
    }
    else
    {
      v12 = *(_QWORD *)v4 - 0x4713945B43372ADALL;
      if ( *(_QWORD *)v4 == 0x4713945B43372ADALL )
        v12 = *((_QWORD *)v4 + 1) - 0x6FAE38B317D2DB82LL;
      return v12 != 0;
    }
  }
  else if ( (a2 & 4) != 0 && (CFileSysItemString::ClassFlags(a1) & 0x100000) != 0 )
  {
    v11 = CLSID_CDocObjectFolder;
    goto LABEL_23;
  }
  return v7;
}
