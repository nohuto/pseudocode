/*
 * XREFs of ?DeferredDestructionWork@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 * Callees:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?AttachToProcess@CEnsureCurrentDxgProcess@@QEAAJPEAVDXGPROCESS@@E@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveThreadToDxgThreadList@DXGGLOBAL@@QEAAXPEAUDXGTHREADPROCESS@@@Z
 *     __security_check_cookie
 */

void __fastcall ADAPTER_RENDER::DeferredDestructionWork(ADAPTER_RENDER *this)
{
  unsigned __int64 *v2; // r13
  unsigned __int64 *v3; // r15
  _QWORD *v4; // rcx
  struct DXGTERMINATIONTRACKER *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r12
  _KPROCESS *v9; // rcx
  __int64 v10; // r8
  struct DXGPROCESS *v11; // rdx
  DXGDEVICE *v12; // rcx
  KSPIN_LOCK *Global; // rax
  ReferenceCounted *v14[2]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v15; // [rsp+30h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-39h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-29h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 1392);
  v3 = (unsigned __int64 *)((char *)this + 1312);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3, 0);
    *((_QWORD *)this + 165) = KeGetCurrentThread();
    v4 = (_QWORD *)*((_QWORD *)this + 163);
    if ( v4 )
    {
      v5 = (struct DXGTERMINATIONTRACKER *)(v4 - 7);
      *((_QWORD *)this + 163) = *v4;
      v6 = (__int64)(v4 - 4);
      v7 = (__int64)(v4 - 5);
      v8 = (__int64)(v4 - 2);
    }
    else
    {
      v5 = 0LL;
      *((_BYTE *)this + 1368) = 0;
      v6 = 24LL;
      v7 = 16LL;
      v8 = 40LL;
    }
    *((_QWORD *)this + 165) = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
    if ( !v5 )
    {
      break;
    }
    v9 = *(_KPROCESS **)v7;
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v9, &ApcState);
    v11 = *(struct DXGPROCESS **)(*(_QWORD *)v6 + 40LL);
    *(_OWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( (*((_DWORD *)v11 + 102) & 0x100) != 0 )
    {
      CEnsureCurrentDxgProcess::AttachToProcess((CEnsureCurrentDxgProcess *)v14, v11, 1);
    }
    v12 = *(DXGDEVICE **)v6;
    if ( *(_QWORD *)v5 )
    {
      DXGDEVICE::DestroyDeferredAllocations(v12, v5, v10);
      if ( *(_QWORD *)v5 )
      {
        DXGRESOURCE::`scalar deleting destructor'(*(DXGRESOURCE **)v5);
      }
    }
    else
    {
      DXGDEVICE::DestroyDeferredAllocations(v12, v5, v10);
    }
    if ( v14[1] )
    {
      *((ReferenceCounted **)v14[1] + 3) = v14[0];
    }
    if ( *((_QWORD *)&v16 + 1) )
    {
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::RemoveThreadToDxgThreadList(Global, (struct DXGTHREADPROCESS ***)&v15);
      if ( v14[1] )
      {
        ReferenceCounted::Release(v14[1]);
      }
    }
    KeUnstackDetachProcess(&ApcState);
    ObfDereferenceObject(*(PVOID *)v7);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    *((_QWORD *)this + 175) = KeGetCurrentThread();
    *((_QWORD *)this + 172) -= *(_QWORD *)v8;
    *((_QWORD *)this + 175) = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)this + 12, v5);
  }
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)this + 173);
}
