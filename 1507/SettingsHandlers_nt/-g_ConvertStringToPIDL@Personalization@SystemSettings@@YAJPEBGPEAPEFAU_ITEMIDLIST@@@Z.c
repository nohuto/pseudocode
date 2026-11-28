/*
 * XREFs of ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x180168C94
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@@Z @ 0x180166A20 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801686C4 (-_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1801FF1F8 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::g_ConvertStringToPIDL(
        SystemSettings::Personalization *this,
        unsigned __int16 *a2,
        struct _ITEMIDLIST **a3)
{
  HRESULT inited; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  inited = InitPropVariantFromStringEx((const unsigned __int16 *)this, (unsigned __int16)a2, &pvar);
  if ( inited >= 0 )
  {
    pidl = 0LL;
    inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
    if ( inited >= 0 )
      *(_QWORD *)a2 = pidl;
    PropVariantClear(&pvar);
  }
  return (unsigned int)inited;
}
