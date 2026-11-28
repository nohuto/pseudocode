/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803AB558
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A6770 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803A9480 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A96E0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A98F0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??$BeginInvoke@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@Z @ 0x1803A309C (--$BeginInvoke@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1803A56F0 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803AAA00 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x1803AC130 (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  bool v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  CollectionChangeArgs *v9; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 11, &SRWLock);
  v4 = *((_DWORD *)this + 24) != -2147483638 && !*((_QWORD *)this + 8);
  if ( *((_QWORD *)this + 8) == 1LL && *(_DWORD *)(*((_QWORD *)this + 7) + 4LL) == 1 )
    goto LABEL_16;
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    *((_BYTE *)this + 100) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)this + 56);
    v5 = *((_QWORD *)this + 8);
    if ( v5 == *((_QWORD *)this + 10)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 56,
                v5 + 1) < 0 )
    {
      goto LABEL_16;
    }
    v6 = ++*((_QWORD *)this + 8);
    v7 = *((_QWORD *)this + 7);
  }
  else
  {
    v8 = *((_QWORD *)this + 8);
    if ( v8 == *((_QWORD *)this + 10)
      && (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
                (char *)this + 56,
                v8 + 1) < 0 )
    {
      goto LABEL_16;
    }
    v6 = ++*((_QWORD *)this + 8);
    v7 = *((_QWORD *)this + 7);
  }
  v9 = (CollectionChangeArgs *)(v7 - 32 + 32 * v6);
  if ( v9 )
    CollectionChangeArgs::CollectionChangeArgs(v9, a2);
LABEL_16:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    v11 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    SRWLock = (PSRWLOCK)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&SRWLock);
    BeginInvoke<_lambda_8ef884414c36ec889acf73846dd6b7c8_>(*((_QWORD *)this + 6));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SRWLock);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  }
}
