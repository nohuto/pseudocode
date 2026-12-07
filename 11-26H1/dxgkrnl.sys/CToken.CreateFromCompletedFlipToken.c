/*
 * XREFs of ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CToken::CreateFromCompletedFlipToken(
        __int64 a1,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2,
        struct CToken **a3)
{
  unsigned __int64 *v5; // rdi
  NTSTATUS v6; // esi
  char v7; // bp
  UINT v8; // r13d
  unsigned __int64 *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v11; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v13; // rbx
  __int64 v14; // rsi
  __int64 *j; // rax
  HANDLE v16; // rax
  unsigned __int64 *v17; // rcx
  int v18; // eax
  int v19; // ebp
  unsigned __int64 *v20; // r14
  __int64 v22; // [rsp+30h] [rbp-48h]
  HANDLE Handle; // [rsp+38h] [rbp-40h]
  char v24; // [rsp+88h] [rbp+10h]
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  *a3 = 0LL;
  Handle = (HANDLE)a2->hCompSurf;
  v5 = 0LL;
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(Handle, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v5 = (unsigned __int64 *)Object;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) != 1 )
    {
      ObfDereferenceObject(v5);
      return (unsigned int)-1073741788;
    }
  }
  if ( v6 >= 0 )
  {
    v7 = 1;
    v8 = a2->Flags.Value & 0x2000;
    if ( (a2->Flags.Value & 0x42000) == 0x2000 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v5 + 6, 0);
      if ( *((_DWORD *)v5 + 40) )
      {
        for ( i = (unsigned __int64 *)v5[18]; i != v5 + 18; i = (unsigned __int64 *)*i )
        {
          if ( *(i - 1) == a1 )
          {
            v7 = (*(__int64 (__fastcall **)(unsigned __int64 *))(*(i - 3) + 208))(i - 3);
            goto LABEL_10;
          }
        }
      }
      v7 = 0;
LABEL_10:
      CurrentThreadId = PsGetCurrentThreadId();
      v11 = v5 + 6;
      if ( CurrentThreadId == (HANDLE)v5[7] )
      {
        v5[7] = 0LL;
        ExReleasePushLockExclusiveEx(v11, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v11, 0);
      }
      KeLeaveCriticalRegion();
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x270uLL, 'otMT');
    v13 = Pool2;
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
      *((_QWORD *)Pool2 + 6) = v5;
      ObReferenceObjectByPointer(v5, 3u, g_pDxgkCompositionObjectType, 0);
      v14 = *((_QWORD *)v13 + 6);
      *(_QWORD *)v13 = &CFlipToken::`vftable';
      v22 = *((_QWORD *)v13 + 7);
      *((_QWORD *)v13 + 13) = 0LL;
      *((_QWORD *)v13 + 14) = 0LL;
      *(_DWORD *)((char *)v13 + 577) = 0;
      *(_DWORD *)((char *)v13 + 581) = 256;
      *((_BYTE *)v13 + 585) = 0;
      *((_QWORD *)v13 + 74) = 0LL;
      *((_QWORD *)v13 + 75) = 0LL;
      *((_QWORD *)v13 + 77) = 0LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 48), 0);
      v24 = 0;
      if ( *(_DWORD *)(v14 + 160) )
      {
        for ( j = *(__int64 **)(v14 + 144); j != (__int64 *)(v14 + 144); j = (__int64 *)*j )
        {
          if ( *(j - 1) == v22 )
          {
            v24 = *((_BYTE *)j + 17);
            break;
          }
        }
      }
      v16 = PsGetCurrentThreadId();
      v17 = (unsigned __int64 *)(v14 + 48);
      if ( v16 == *(HANDLE *)(v14 + 56) )
      {
        *(_QWORD *)(v14 + 56) = 0LL;
        ExReleasePushLockExclusiveEx(v17, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v17, 0);
      }
      KeLeaveCriticalRegion();
      *(_QWORD *)(v13 + 41) = 0LL;
      *(_QWORD *)(v13 + 43) = 0LL;
      *((_BYTE *)v13 + 576) = v24 == 0;
      *(_QWORD *)(v13 + 45) = 0LL;
      *(_QWORD *)(v13 + 47) = 0LL;
      *(_QWORD *)(v13 + 51) = 1065353216LL;
      v13[53] = 0;
      *((_QWORD *)v13 + 27) = 1065353216LL;
      v13[56] = 0;
      *((_QWORD *)v13 + 17) = 0LL;
      *((_QWORD *)v13 + 18) = 0LL;
      v18 = CFlipToken::InitializeCompleted((CFlipToken *)v13, a2, v7);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v6 = v18;
        v20 = v5;
        goto LABEL_23;
      }
      (**(void (__fastcall ***)(_DWORD *, __int64))v13)(v13, 1LL);
    }
    else
    {
      v19 = -1073741801;
    }
    v20 = v5;
    v6 = v19;
    CompositionSurfaceObject::SignalGpuFence((CompositionSurfaceObject *)v5, a1, a2->FenceValue, 1);
    if ( a2->PresentLimitSemaphoreId )
    {
      CompositionSurfaceObject::SignalPresentLimitSemaphore((CompositionSurfaceObject *)v5, a1);
      goto LABEL_25;
    }
    v13 = 0LL;
    v6 = v19;
    if ( v19 < 0 )
    {
LABEL_25:
      if ( !v8 )
      {
        ObCloseHandle(Handle, 1);
      }
      ObfDereferenceObject(v20);
      return (unsigned int)v6;
    }
LABEL_23:
    *a3 = (struct CToken *)v13;
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
