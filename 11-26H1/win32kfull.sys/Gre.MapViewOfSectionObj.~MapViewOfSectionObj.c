/*
 * XREFs of ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 * Callers:
 *     ??0FontFileBackupMapper@UmfdHostLifeTimeManager@@QEAA@PEBUFONTFILEVIEW@@@Z
 *     ??1FontFileBackupMapper@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bFontFile@UMPDOBJ@@QEAA_NAEAVRFONTOBJ@@@Z
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?EngMapFontFileInternal@@YAH_KPEAPEAKPEAK@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 *     ?SecureConnectPort@PROXYPORT@@SAJPEAPEAXPEAU_UNICODE_STRING@@PEAU_SECURITY_QUALITY_OF_SERVICE@@PEAU_PORT_VIEW@@0PEAXPEAK@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     cMapRemoteFonts
 *     EngUnmapFile
 *     GrepUnmapSessionView
 *     HmgAllocateGdiSharedMemory
 * Callees:
 *     <none>
 */

void __fastcall Gre::MapViewOfSectionObj::~MapViewOfSectionObj(Gre::MapViewOfSectionObj *this)
{
  if ( *((_DWORD *)this + 8) != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)this);
  }
}
