/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x1800E89D4
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x1800E84EC (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1800E8704 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x180504098 (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x1800F7480 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x1801BD8FC (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x1801F3DD8 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=9
CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  _DWORD *v6; // rcx
  unsigned int v7; // r8d

  CMemoryCachedImage::CMemoryCachedImage(this);
  *(_QWORD *)v4 = &CTranscodedImage::`vftable';
  *(_DWORD *)(v4 + 608) = a2;
  *(_QWORD *)(v4 + 1452) = 0LL;
  *(_WORD *)(v4 + 1460) = 0;
  *(_QWORD *)(v4 + 1464) = 0LL;
  *(_QWORD *)(v4 + 1472) = 0LL;
  *(_QWORD *)(v4 + 1480) = 0LL;
  *(_BYTE *)(v4 + 1488) = 0;
  *(_QWORD *)(v4 + 1496) = 0LL;
  *(_QWORD *)(v4 + 1504) = 0LL;
  *(_QWORD *)(v4 + 1512) = 0LL;
  *(_QWORD *)(v4 + 1520) = 0LL;
  *(_QWORD *)(v4 + 1528) = 0LL;
  *(_QWORD *)(v4 + 1536) = 0LL;
  *(_QWORD *)(v4 + 1544) = 0LL;
  *(_QWORD *)(v4 + 1552) = 0LL;
  *(_DWORD *)(v4 + 1560) = 0;
  *(_WORD *)(v4 + 1564) = 0;
  *(_BYTE *)(v4 + 1566) = 0;
  *(_QWORD *)(v4 + 1568) = 0LL;
  *(_DWORD *)(v4 + 1576) = 0;
  *(_BYTE *)(v4 + 1580) = 0;
  *(_QWORD *)(v4 + 1584) = 0LL;
  *(_QWORD *)(v4 + 1592) = 0LL;
  *(_QWORD *)(v4 + 1600) = 0LL;
  memset_0((void *)(v4 + 1608), 0, 0x208uLL);
  *((_QWORD *)this + 266) = 0LL;
  *((_DWORD *)this + 534) = 0;
  *((_BYTE *)this + 2140) = 0;
  *((_DWORD *)this + 536) = 0;
  v5 = operator new(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<bool>::`vftable';
    *((_BYTE *)v5 + 16) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  *((_QWORD *)this + 269) = v6 + 4;
  *((_QWORD *)this + 270) = v6;
  memset_0((char *)this + 2168, 0, 0x208uLL);
  *((_WORD *)this + 1344) = 0;
  *((_BYTE *)this + 2690) = 1;
  *((_QWORD *)this + 337) = 0LL;
  *((_QWORD *)this + 338) = 0LL;
  *((_QWORD *)this + 339) = 0LL;
  *((_QWORD *)this + 340) = 0LL;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 306, v7);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 598) = 0;
  return this;
}
