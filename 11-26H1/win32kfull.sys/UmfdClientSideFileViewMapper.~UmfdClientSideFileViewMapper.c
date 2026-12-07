/*
 * XREFs of ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 * Callers:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     GreEudcLoadLinkW
 * Callees:
 *     EngUnmapFontFileFD
 */

void __fastcall UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper(UmfdClientSideFileViewMapper *this)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 4); i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(*(_QWORD *)this + 36LL) )
    {
      break;
    }
    EngUnmapFontFileFD(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 208LL) + 8 * i));
  }
}
