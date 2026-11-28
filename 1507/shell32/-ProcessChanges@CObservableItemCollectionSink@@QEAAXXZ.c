/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803A9A44
 * Callers:
 *     ?Dispatch@?$CDispatchNotification@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@UEAAXXZ @ 0x1803A6FD0 (-Dispatch@-$CDispatchNotification@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801566C4 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803AAA00 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ??4?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805C3CD8 (--4-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v1; // rbx
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  int v5; // edi
  unsigned int v6; // r12d
  __int64 *v7; // rdi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+30h] BYREF

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 5));
    while ( 1 )
    {
      if ( *((int *)this + 24) < 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
        return;
      }
      v3 = 0;
      v4 = 0;
      v12 = 0LL;
      v13 = 0LL;
      v5 = 0;
      v14 = 0LL;
      v6 = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 11, &SRWLock);
      if ( *((_QWORD *)this + 8) )
      {
        v7 = (__int64 *)*((_QWORD *)this + 7);
        v12 = *v7;
        v13 = v7[1];
        Microsoft::WRL::ComPtr<IItemLayoutResolver>::operator=(&v14, v7 + 2);
        Microsoft::WRL::ComPtr<IItemLayoutResolver>::operator=((char *)&v14 + 8, v7 + 3);
        if ( *((_QWORD *)this + 8) )
        {
          CollectionChangeArgs::~CollectionChangeArgs(*((CollectionChangeArgs **)this + 7));
          if ( *((_QWORD *)this + 8) != 1LL )
            memmove(
              *((void **)this + 7),
              (const void *)(*((_QWORD *)this + 7) + 32LL),
              32 * (*((_QWORD *)this + 8) - 1LL));
          --*((_QWORD *)this + 8);
        }
        v5 = HIDWORD(v12);
        v4 = v13;
        v3 = v12;
        if ( HIDWORD(v12) == 1 )
          *((_BYTE *)this + 100) = 0;
        v6 = HIDWORD(v13);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( !v5 )
      {
        CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
        goto LABEL_29;
      }
      v8 = v5 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
              goto LABEL_25;
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(
                    v1,
                    v14,
                    *((_QWORD *)&v14 + 1));
          }
          else
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 56LL))(
                    v1,
                    v3,
                    v4,
                    v6,
                    0);
          }
          *((_DWORD *)this + 24) = v11;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v1 + 48LL))(v1, v3, v4, v6, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, v3, 0LL);
      }
LABEL_25:
      CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v12);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 11, &SRWLock);
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 56);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
