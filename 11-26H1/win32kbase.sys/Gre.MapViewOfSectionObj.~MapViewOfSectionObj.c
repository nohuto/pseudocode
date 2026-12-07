/*
 * XREFs of ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 */

void __fastcall Gre::MapViewOfSectionObj::~MapViewOfSectionObj(Gre::MapViewOfSectionObj *this)
{
  if ( *((_DWORD *)this + 8) != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap(this);
  }
}
