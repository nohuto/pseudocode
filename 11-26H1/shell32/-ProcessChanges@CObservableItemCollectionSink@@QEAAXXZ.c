/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1802937C8
 * Callers:
 *     CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___::Dispatch @ 0x1803783D0 (CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___--Dispatch.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801D0988 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801D349C (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x18022CE2C (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1802939EC (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::ProcessChanges(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v3; // rdx
  CollectionChangeArgs **v4; // r13
  unsigned int v5; // r14d
  int v6; // edi
  unsigned int v7; // r15d
  unsigned int v8; // r12d
  CollectionChangeArgs *v9; // rdi
  PVOID v10; // r8
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+40h] BYREF
  PVOID v19; // [rsp+98h] [rbp+48h]

  Ptr = this[6].Ptr;
  v3 = this + 12;
  v4 = (CollectionChangeArgs **)&this[8];
  if ( Ptr )
  {
    v19 = this[6].Ptr;
    (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 8LL))(Ptr, v3);
    while ( 1 )
    {
      if ( SLODWORD(this[13].Ptr) < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        return;
      }
      v5 = 0;
      v15 = 0LL;
      v6 = 0;
      v7 = 0;
      v16 = 0LL;
      v8 = 0;
      v17 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 12);
      if ( this[9].Ptr )
      {
        v9 = *v4;
        v15 = *(_QWORD *)*v4;
        v16 = *((_QWORD *)v9 + 1);
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v17, (__int64 *)v9 + 2);
        Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v17 + 1, (__int64 *)v9 + 3);
        if ( this[9].Ptr )
        {
          CollectionChangeArgs::~CollectionChangeArgs(*v4);
          v10 = this[9].Ptr;
          if ( v10 != (PVOID)1 )
            memmove_0(*v4, (char *)*v4 + 32, 32LL * (_QWORD)v10 - 32);
          --this[9].Ptr;
        }
        v6 = HIDWORD(v15);
        v8 = HIDWORD(v16);
        v7 = v16;
        v5 = v15;
        if ( HIDWORD(v15) == 1 )
          BYTE4(this[13].Ptr) = 0;
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( !v6 )
      {
        CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v15);
        goto LABEL_27;
      }
      v11 = v6 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 != 1 )
              goto LABEL_25;
            v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(
                    Ptr,
                    v17,
                    *((_QWORD *)&v17 + 1));
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)Ptr + 56LL))(
                    Ptr,
                    v5,
                    v7,
                    v8,
                    0);
          }
          LODWORD(this[13].Ptr) = v14;
        }
        else
        {
          (*(void (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)Ptr + 48LL))(Ptr, v5, v7, v8, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, v5, 0LL);
      }
LABEL_25:
      CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)&v15);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v3);
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(v4);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
