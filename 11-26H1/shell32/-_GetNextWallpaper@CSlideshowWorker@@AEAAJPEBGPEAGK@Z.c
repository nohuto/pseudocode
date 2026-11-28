/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180588B60 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801040E8 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1801044A4 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1801E3F40 (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x180589718 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180589828 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4)
{
  CWallpaperCollection **v4; // rdi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // rcx
  CFileSource *FileSource; // rsi
  int Candidates; // ebx
  int v12; // r14d
  CWallpaperCollection *v13; // rcx
  CWallpaperCollection *v14; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = a4;
  v4 = (CWallpaperCollection **)((char *)this + 600);
  v6 = (CWallpaperCollection *)*((_QWORD *)this + 75);
  if ( !v6 )
    goto LABEL_4;
  if ( !CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v9);
    *v4 = 0LL;
LABEL_4:
    FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
    if ( !FileSource )
      return (unsigned int)-2147467259;
    v12 = *((_DWORD *)this + 5);
    v17 = 0;
    Candidates = CFileSource::GetCandidates(FileSource, a2, (v12 != 0) + 2, &v17, v4);
    if ( Candidates < 0 )
      goto LABEL_14;
    if ( CWallpaperCollection::GetCount(*v4) || !a2 )
      goto LABEL_12;
    CWallpaperCollection::Release(v13);
    Candidates = CFileSource::GetCandidates(FileSource, a2, 3, &v17, v4);
    if ( Candidates < 0 )
      goto LABEL_14;
    if ( CWallpaperCollection::GetCount(*v4) )
    {
LABEL_12:
      if ( v12 )
        CWallpaperCollection::Shuffle(v13, (const unsigned __int16 *)((unsigned __int64)a2 & -(__int64)(v17 != 0)));
    }
    else
    {
      CWallpaperCollection::Release(v13);
      *v4 = 0LL;
      Candidates = -2147467259;
    }
LABEL_14:
    CFileSource::Release(FileSource);
    if ( Candidates < 0 )
      return (unsigned int)Candidates;
  }
  v14 = *v4;
  pv = 0LL;
  Candidates = CWallpaperCollection::Pop(v14, (unsigned __int16 **)&pv);
  if ( Candidates >= 0 )
  {
    Candidates = StringCchCopyW(a3, 0x104uLL, (unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Candidates;
}
