/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180444E54
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1800F6FBC (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x180448F24 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(RTL_SRWLOCK *this, struct IProjectionContext *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  char *Ptr; // rdx
  __int64 *v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  struct IProjectionContext *v10; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, this + 4);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v10 = a2;
    (*(void (__fastcall **)(struct IProjectionContext *))(v5 + 8))(a2);
    Ptr = (char *)this[1].Ptr;
    v4 = 0;
    if ( Ptr != this[3].Ptr
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 this,
                 Ptr + 1),
          v4 >= 0) )
    {
      v7 = (__int64 *)((char *)this->Ptr + 8 * (__int64)this[1].Ptr++);
      if ( v7 )
      {
        *v7 = 0LL;
        if ( v7 != (__int64 *)&v10 )
        {
          v10 = 0LL;
          *v7 = (__int64)a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 264LL))(v9, 3LL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v4;
}
