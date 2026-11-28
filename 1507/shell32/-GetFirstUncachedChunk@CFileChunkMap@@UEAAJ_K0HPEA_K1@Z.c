/*
 * XREFs of ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180474B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x180474234 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x180474924 (-GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z.c)
 *     ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x18047497C (-GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180474D24 (-GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_filepla.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804753A0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x18047571C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 */

__int64 __fastcall CFileChunkMap::GetFirstUncachedChunk(
        CFileChunkMapAccessChannel **this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  int LastKnownFileCompletionState; // edi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // r14
  char v14; // r15
  unsigned __int64 *v16; // rcx
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 *v18; // [rsp+48h] [rbp-38h]
  unsigned __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  bool v21; // [rsp+60h] [rbp-20h] BYREF
  int v22; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-18h] BYREF

  v17 = 0LL;
  v18 = a6;
  *a5 = 0LL;
  *a6 = 0LL;
  LastKnownFileCompletionState = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
                                   (CFileChunkMap *)(this - 1),
                                   (struct CFileChunkMap::ChunkLock *)&v17,
                                   4u);
  if ( LastKnownFileCompletionState >= 0 )
  {
    LastKnownFileCompletionState = CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
                                     this[13],
                                     (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v22);
    if ( LastKnownFileCompletionState >= 0 && v22 != 2 )
    {
      LastKnownFileCompletionState = CFileChunkMap::_GetAlignedReadValues(
                                       (CFileChunkMap *)(this - 1),
                                       a2,
                                       a3,
                                       a4 != 0,
                                       &v20,
                                       &v23,
                                       &v19);
      if ( LastKnownFileCompletionState >= 0 )
      {
        v11 = v23;
        if ( v23 )
        {
          LastKnownFileCompletionState = CFileChunkMapView::GetChunkSize(this[16], &v23);
          if ( LastKnownFileCompletionState >= 0 )
          {
            v12 = v20;
            v13 = 0LL;
            v14 = 0;
            while ( v12 < v11 )
            {
              LastKnownFileCompletionState = CFileChunkMapView::GetChunkCachedAt(this[16], v12, &v21);
              if ( LastKnownFileCompletionState >= 0 )
              {
                if ( v14 )
                {
                  if ( v21 || (++v13, v13 == v19) )
                  {
                    *v18 = v12 - *a5;
                    break;
                  }
                }
                else if ( !v21 )
                {
                  v16 = v18;
                  *a5 = v12;
                  v14 = 1;
                  *v16 = v11 - v12;
                }
              }
              v12 += v23;
              if ( LastKnownFileCompletionState < 0 )
                break;
            }
          }
        }
      }
    }
  }
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v17);
  return (unsigned int)LastKnownFileCompletionState;
}
