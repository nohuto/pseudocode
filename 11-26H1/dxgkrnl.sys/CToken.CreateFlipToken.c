/*
 * XREFs of ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callers:
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CToken::CreateFlipToken(
        __int64 a1,
        struct CompositionSurfaceObject *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        struct CToken **a4)
{
  UINT v4; // eax
  char v9; // r15
  struct CompositionSurfaceObject *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v12; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v14; // rbx
  __int64 v15; // rsi
  __int64 *j; // rax
  HANDLE v17; // rax
  unsigned __int64 *v18; // rcx
  int v19; // esi
  char v21; // [rsp+70h] [rbp+18h]
  __int64 v22; // [rsp+78h] [rbp+20h]

  v4 = a3->Flags.Value & 0x42000;
  *a4 = 0LL;
  v9 = 1;
  if ( v4 == 0x2000 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
    if ( *((_DWORD *)this + 40) )
    {
      for ( i = (struct CompositionSurfaceObject *)*((_QWORD *)this + 18);
            i != (struct CompositionSurfaceObject *)((char *)this + 144);
            i = *(struct CompositionSurfaceObject **)i )
      {
        if ( *((_QWORD *)i - 1) == a1 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)i - 3) + 208LL))((__int64)i - 24);
          goto LABEL_7;
        }
      }
    }
    v9 = 0;
LABEL_7:
    CurrentThreadId = PsGetCurrentThreadId();
    v12 = (unsigned __int64 *)((char *)this + 48);
    if ( CurrentThreadId == *((HANDLE *)this + 7) )
    {
      *((_QWORD *)this + 7) = 0LL;
      ExReleasePushLockExclusiveEx(v12, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v12, 0);
    }
    KeLeaveCriticalRegion();
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x270uLL, 'otMT');
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] = 6;
    *((_QWORD *)Pool2 + 4) = 0LL;
    Pool2[10] = 0;
    *(_QWORD *)Pool2 = &CToken::`vftable';
    *((_QWORD *)Pool2 + 7) = a1;
    *((_WORD *)Pool2 + 32) = 0;
    *((_QWORD *)Pool2 + 12) = 0LL;
    Pool2[17] = 0;
    *((_QWORD *)Pool2 + 6) = this;
    ObReferenceObjectByPointer(this, 3u, g_pDxgkCompositionObjectType, 0);
    v15 = *((_QWORD *)v14 + 6);
    *(_QWORD *)v14 = &CFlipToken::`vftable';
    v22 = *((_QWORD *)v14 + 7);
    *((_QWORD *)v14 + 13) = 0LL;
    *((_QWORD *)v14 + 14) = 0LL;
    *(_DWORD *)((char *)v14 + 577) = 0;
    *(_DWORD *)((char *)v14 + 581) = 256;
    *((_BYTE *)v14 + 585) = 0;
    *((_QWORD *)v14 + 74) = 0LL;
    *((_QWORD *)v14 + 75) = 0LL;
    *((_QWORD *)v14 + 77) = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 48), 0);
    v21 = 0;
    if ( *(_DWORD *)(v15 + 160) )
    {
      for ( j = *(__int64 **)(v15 + 144); j != (__int64 *)(v15 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v22 )
        {
          v21 = *((_BYTE *)j + 17);
          break;
        }
      }
    }
    v17 = PsGetCurrentThreadId();
    v18 = (unsigned __int64 *)(v15 + 48);
    if ( v17 == *(HANDLE *)(v15 + 56) )
    {
      *(_QWORD *)(v15 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v18, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v18, 0);
    }
    KeLeaveCriticalRegion();
    *(_QWORD *)(v14 + 41) = 0LL;
    *(_QWORD *)(v14 + 43) = 0LL;
    *((_BYTE *)v14 + 576) = v21 == 0;
    *(_QWORD *)(v14 + 45) = 0LL;
    *(_QWORD *)(v14 + 47) = 0LL;
    *(_QWORD *)(v14 + 51) = 1065353216LL;
    v14[53] = 0;
    *((_QWORD *)v14 + 27) = 1065353216LL;
    v14[56] = 0;
    *((_QWORD *)v14 + 17) = 0LL;
    *((_QWORD *)v14 + 18) = 0LL;
    v19 = CFlipToken::InitializeCompleted((CFlipToken *)v14, a3, v9);
    if ( v19 >= 0 )
    {
      *a4 = (struct CToken *)v14;
      return (unsigned int)v19;
    }
    (**(void (__fastcall ***)(_DWORD *, __int64))v14)(v14, 1LL);
  }
  else
  {
    v19 = -1073741801;
  }
  CompositionSurfaceObject::SignalGpuFence(this, a1, a3->FenceValue, 1);
  if ( a3->PresentLimitSemaphoreId )
  {
    CompositionSurfaceObject::SignalPresentLimitSemaphore(this, a1);
  }
  return (unsigned int)v19;
}
