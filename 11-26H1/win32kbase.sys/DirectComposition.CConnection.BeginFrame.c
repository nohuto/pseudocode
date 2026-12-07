/*
 * XREFs of ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 * Callers:
 *     NtDCompositionBeginFrame
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DirectComposition::CConnection::BeginFrame(
        DirectComposition::CConnection *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rcx
  char v7; // r14
  int v8; // eax
  DirectComposition::CChannel *v9; // rcx
  __int64 DCompSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int ReadyBatches; // r14d
  __int64 **v15; // rbx
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  struct DirectComposition::CBatch *v21; // rdx
  __int64 v22; // rax
  __int64 **v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // rdi
  __int64 *v27; // [rsp+50h] [rbp+30h] BYREF
  struct DirectComposition::CBatch *v28; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  if ( *((_OWORD *)this + 22) != *(_OWORD *)((char *)a2 + 104) || *((_DWORD *)this + 92) != *((_DWORD *)a2 + 30) )
  {
    if ( !*((_DWORD *)a2 + 30) || (v7 = 1, *((_DWORD *)this + 92)) )
    {
      v7 = 0;
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
    *((_BYTE *)this + 208) = 1;
    *((_OWORD *)this + 22) = *(_OWORD *)((char *)a2 + 104);
    *((_DWORD *)this + 92) = *((_DWORD *)a2 + 30);
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
    if ( v7 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)this + 25, 0);
      *((_BYTE *)this + 208) = 0;
      if ( !*((_BYTE *)this + 252) && *((_DWORD *)this + 62) )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
        v8 = DirectComposition::CSystemChannel::BoostCompositorClock(
               *((DirectComposition::CSystemChannel **)this + 19),
               1);
        v9 = (DirectComposition::CChannel *)*((_QWORD *)this + 19);
        *((_BYTE *)this + 252) = v8 >= 0;
        DirectComposition::CChannel::Unlock(v9);
      }
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
    }
  }
  if ( *((_DWORD *)this + 54) != *((_DWORD *)a2 + 12)
    || *((_DWORD *)this + 55) != *((_DWORD *)a2 + 13)
    || *((_DWORD *)this + 58) != *((_DWORD *)a2 + 16) )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
    *((_BYTE *)this + 208) = 1;
    *(_OWORD *)((char *)this + 216) = *((_OWORD *)a2 + 3);
    *((_QWORD *)this + 29) = *((_QWORD *)a2 + 8);
    *((_DWORD *)this + 60) = *((_DWORD *)a2 + 18);
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  }
  DCompSessionState = W32GetDCompSessionState(v6);
  if ( UserIsCurrentProcessDwm(v12, v11, v13) && !*(_QWORD *)(DCompSessionState + 8) )
  {
    *(_QWORD *)(DCompSessionState + 8) = KeGetCurrentThread();
  }
  if ( *((_DWORD *)this + 37) )
  {
    v15 = (__int64 **)((char *)this + 296);
    if ( *((_QWORD *)this + 24)
      || (ReadyBatches = (*(__int64 (__fastcall **)(__int64 *))(**v15 + 144))(*v15), ReadyBatches >= 0) )
    {
      v16 = *v15;
      v27 = 0LL;
      ReadyBatches = (*(__int64 (__fastcall **)(__int64 *, const struct COMPOSITION_FRAME_INFO *, __int64 **))(*v16 + 152))(
                       v16,
                       a2,
                       &v27);
      if ( ReadyBatches >= 0 )
      {
        v17 = *v15;
        *((_QWORD *)this + 34) = *((_QWORD *)a2 + 16);
        *((_QWORD *)this + 35) = *((_QWORD *)a2 + 17);
        *((_DWORD *)this + 72) = *((_DWORD *)a2 + 36);
        v18 = *v17;
        v28 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v18 + 16))(v17);
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          (*(void (__fastcall **)(__int64 *, const struct COMPOSITION_FRAME_INFO *))(**v15 + 88))(*v15, a2);
        }
        v19 = v27;
        *((_QWORD *)this + 20) = *(_QWORD *)a2;
        v20 = (*(__int64 (__fastcall **)(__int64 *))(*v19 + 72))(v19);
        ReadyBatches = DirectComposition::CConnection::GetReadyBatches(this, v20, &v28);
        if ( ReadyBatches >= 0 )
        {
          v21 = v28;
          *((_QWORD *)this + 21) = *((_QWORD *)a2 + 4);
          v22 = *((_QWORD *)a2 + 2);
          v23 = (__int64 **)((char *)this + 296);
          *((_QWORD *)this + 22) = v22;
          if ( v21 )
          {
            (*(void (__fastcall **)(__int64 *, __int64))(*v27 + 56))(v27, (__int64)v21 + 120);
            v23 = (__int64 **)((char *)this + 296);
          }
          (*(void (__fastcall **)(__int64 *, __int64 *))(**v15 + 80))(*v15, v27);
          (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24), v27);
          v15 = v23;
        }
        (*(void (__fastcall **)(__int64 *))(**v15 + 24))(*v15);
        v24 = *v27;
        if ( ReadyBatches < 0 )
        {
          (*(void (**)(void))(v24 + 32))();
        }
        else
        {
          v25 = (*(__int64 (**)(void))(v24 + 72))();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 47, 0);
          *((_BYTE *)this + 384) = 1;
          *((_QWORD *)this + 50) = v25;
          DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 376));
          *a3 = v25;
        }
        (*(void (__fastcall **)(__int64 *))(*v27 + 8))(v27);
        *((_QWORD *)this + 35) = 0LL;
        *((_DWORD *)this + 72) = 0;
      }
    }
  }
  else
  {
    ReadyBatches = -1073741300;
  }
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return (unsigned int)ReadyBatches;
}
