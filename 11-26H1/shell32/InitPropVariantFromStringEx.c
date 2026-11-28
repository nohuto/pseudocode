/*
 * XREFs of InitPropVariantFromStringEx @ 0x18012E034
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180097A44 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18012DB40 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18031E3D8 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x18034B794 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18039D610 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x18031D8E0 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x18031DA78 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x18031DDBC (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031EB30 (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031ED8C (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v3; // bp
  const OLECHAR *v5; // rsi
  BSTR v6; // rax
  HRESULT v7; // ebx
  int inited; // eax
  __int64 v10; // rdx
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  GUID *v14; // rdx
  PROPVARIANT propvarSrc; // [rsp+20h] [rbp-58h] BYREF

  v3 = a2;
  v5 = a1;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      inited = _AllocString<CTCoAllocPolicy>((__int64)a1, a2, a1, (LARGE_INTEGER *)&a3->hVal.QuadPart);
LABEL_10:
      v7 = inited;
      goto LABEL_6;
    case 8:
      if ( !a1 )
        v5 = &pszStart;
      v6 = SysAllocString(v5);
      a3->hVal.QuadPart = (LONGLONG)v6;
      v7 = v6 == 0LL ? 0x8007000E : 0;
      goto LABEL_6;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
      goto LABEL_10;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_10;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_10;
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v7 = -2147024809;
  if ( !*a1 )
    goto LABEL_29;
  switch ( (unsigned __int16)a2 )
  {
    case 0xDu:
      goto LABEL_27;
    case 0x41u:
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      inited = TextToBlob2(a1, v10, &a3->blob);
      goto LABEL_10;
    case 0x42u:
    case 0x44u:
LABEL_27:
      v11 = SHCreateMemStream(0LL, 0x400u);
      v13 = v11;
      if ( !v11 )
      {
        v7 = -2147024882;
        goto LABEL_29;
      }
      v7 = TextToBinary(v12, v5, v11);
      if ( v7 >= 0 )
      {
        v14 = &GUID_00000000_0000_0000_c000_000000000046;
        if ( v3 != 13 )
          v14 = &GUID_0000000c_0000_0000_c000_000000000046;
        v7 = ((__int64 (__fastcall *)(IStream *, GUID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
               v13,
               v14,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
      break;
    default:
      memset(&propvarSrc, 0, sizeof(propvarSrc));
      v7 = InitPropVariantFromString(a1, &propvarSrc);
      if ( v7 < 0 )
        goto LABEL_29;
      v7 = PropVariantChangeType(a3, &propvarSrc, 0, v3);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_6:
  if ( v7 < 0 )
  {
LABEL_29:
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v7;
  }
  a3->vt = v3;
  return (unsigned int)v7;
}
