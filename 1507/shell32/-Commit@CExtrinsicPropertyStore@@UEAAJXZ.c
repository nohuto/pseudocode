/*
 * XREFs of ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803BE3D0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B7F90 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BED90 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BF0D0 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z @ 0x1803BF494 (-_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::Commit(CExtrinsicPropertyStore *this)
{
  int v2; // ebp
  bool v3; // r14
  struct IPersistStream *v4; // rdx
  int updated; // eax
  int v6; // eax
  int v7; // eax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  struct IPersistStream *v10; // [rsp+28h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z((__int64)this, &ExtrinsicPropertyStore_Commit_Start, *((const wchar_t **)this + 11));
  v2 = 0;
  if ( *((_QWORD *)this + 14) )
  {
    v10 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 10, &SRWLock);
    v3 = (unsigned int)(*((_DWORD *)this + 58) - 2) <= 1;
    if ( (*((_BYTE *)this + 136) & 3) != 0 )
    {
      if ( !*((_QWORD *)this + 18) )
      {
LABEL_9:
        if ( v3 )
          v2 = CExtrinsicPropertyStore::_CommitThumbnail(this);
        if ( v2 >= 0 )
        {
          v4 = v10;
          if ( v10 && !*((_BYTE *)this + 185) )
          {
            updated = CExtrinsicPropertyStore::_UpdateProperties(this, v10);
            v4 = v10;
            v2 = updated;
          }
          if ( v2 >= 0 )
          {
            v6 = *((_DWORD *)this + 48);
            if ( (v6 == -1 || (v6 & 0x10) == 0) && (*((_BYTE *)this + 184) || *((_BYTE *)this + 185)) )
            {
              v7 = CExtrinsicPropertyStore::_CommitPlaceholderProperties(this);
              v4 = v10;
              v2 = v7;
            }
            if ( v2 >= 0 && v4 && *((_BYTE *)this + 185) )
            {
              *((_BYTE *)this + 185) = 0;
              v2 = CExtrinsicPropertyStore::_UpdateProperties(this, v4);
            }
          }
        }
        goto LABEL_26;
      }
      v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>((_QWORD *)this + 18, (__int64 *)&v10);
      if ( v2 >= 0 )
      {
        if ( ((unsigned int (__fastcall *)(struct IPersistStream *))v10->lpVtbl[1].AddRef)(v10) == 1 )
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        goto LABEL_9;
      }
    }
    else
    {
      v2 = -2147287035;
    }
LABEL_26:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq((__int64)this, &ExtrinsicPropertyStore_Commit_Stop, *((const wchar_t **)this + 11), v2);
  return (unsigned int)v2;
}
