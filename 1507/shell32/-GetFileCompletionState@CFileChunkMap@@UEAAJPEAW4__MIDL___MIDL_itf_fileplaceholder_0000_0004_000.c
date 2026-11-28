/*
 * XREFs of ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804749D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x180474234 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?CalculateLocalCompletionState@CFileChunkMapView@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804745FC (-CalculateLocalCompletionState@CFileChunkMapView@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_00.c)
 *     ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180474D24 (-GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_filepla.c)
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180475248 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804753A0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 */

__int64 __fastcall CFileChunkMap::GetFileCompletionState(
        CFileChunkMapAccessChannel **this,
        enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *a2)
{
  int LastKnownFileCompletionState; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+2Ch] [rbp-1Ch] BYREF

  *(_DWORD *)a2 = 0;
  v6 = 0LL;
  LastKnownFileCompletionState = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
                                   (CFileChunkMap *)(this - 1),
                                   (struct CFileChunkMap::ChunkLock *)&v6,
                                   4u);
  if ( LastKnownFileCompletionState >= 0 )
  {
    LastKnownFileCompletionState = CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
                                     this[13],
                                     (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v8);
    if ( LastKnownFileCompletionState >= 0 )
    {
      if ( !v8 )
      {
        LastKnownFileCompletionState = CFileChunkMapView::CalculateLocalCompletionState(
                                         this[16],
                                         (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v7);
        if ( LastKnownFileCompletionState < 0 )
          goto LABEL_8;
        LastKnownFileCompletionState = CFileChunkMapAccessChannel::UpdateFileCompletionState(this[13], v7);
      }
      if ( LastKnownFileCompletionState >= 0 )
        LastKnownFileCompletionState = CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(this[13], a2);
    }
  }
LABEL_8:
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v6);
  return (unsigned int)LastKnownFileCompletionState;
}
