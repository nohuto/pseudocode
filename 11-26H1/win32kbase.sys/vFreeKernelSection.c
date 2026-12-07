/*
 * XREFs of ?vFreeKernelSection@@YAXPEAX@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 */

void __fastcall vFreeKernelSection(_QWORD *a1)
{
  void *v1; // rbx
  _QWORD v2[4]; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+50h] [rbp-18h]
  void *v4; // [rsp+70h] [rbp+8h] BYREF

  v1 = (void *)*(a1 - 2);
  if ( v1 )
  {
    v2[0] = 0LL;
    v2[1] = 0LL;
    v2[2] = a1 - 2;
    v2[3] = 0LL;
    v3 = 3;
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)v2);
    v4 = v1;
    Gre::SectionObj::~SectionObj(&v4);
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v2);
  }
  else
  {
    GrepCaptureLiveMemoryDump(0x190u, 68LL, 1LL, (__int64)a1, 0LL, 0);
  }
}
