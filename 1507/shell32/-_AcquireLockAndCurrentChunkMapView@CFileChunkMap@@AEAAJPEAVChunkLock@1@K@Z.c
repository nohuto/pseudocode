/*
 * XREFs of ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804753A0
 * Callers:
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804749D0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z @ 0x180474AA0 (-GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z.c)
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180474B10 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x180474F70 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180475150 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z @ 0x180473C08 (--$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x180474234 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x1804752A0 (-_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804758E8 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x180475CD4 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 */

__int64 __fastcall CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
        CFileChunkMap *this,
        struct CFileChunkMap::ChunkLock *a2,
        unsigned int a3)
{
  bool v3; // bp
  __int64 v4; // rax
  int v8; // ebx
  int v9; // eax
  bool v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 13) + 1LL;
  v11 = 0;
  if ( (v4 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_6;
  v12 = 0LL;
  v8 = CFileChunkMap::_AcquireLock(this, (struct CFileChunkMap::ChunkLock *)&v12);
  if ( v8 >= 0 && ((*((_QWORD *)this + 13) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = CFileChunkMap::_OpenChunkMapFileHandle(
           this,
           a3,
           *((const unsigned __int16 **)this + 10),
           *((_QWORD *)this + 21),
           &v11);
    v3 = v11;
    v8 = v9;
  }
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v12);
  if ( v8 >= 0 )
  {
LABEL_6:
    v8 = CFileChunkMap::_AcquireLock(this, a2);
    if ( v8 >= 0 && (!*((_QWORD *)this + 16) || *((_DWORD *)this + 36) != *(_DWORD *)(*((_QWORD *)this + 14) + 4LL)) )
    {
      SafeRelease<CFileChunkMapView>((const void **)this + 17);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 16);
      v8 = CFileChunkMapView::s_OpenViewOnAccessChannel(
             *((struct CFileChunkMapAccessChannel **)this + 14),
             *((void **)this + 15),
             *((_QWORD *)this + 21),
             *((enum PLACEHOLDER_STATES *)this + 46),
             v3,
             (void **)this + 16,
             (struct CFileChunkMapView **)this + 17);
      if ( v8 >= 0 )
        *((_DWORD *)this + 36) = *(_DWORD *)(*((_QWORD *)this + 14) + 4LL);
    }
  }
  return (unsigned int)v8;
}
