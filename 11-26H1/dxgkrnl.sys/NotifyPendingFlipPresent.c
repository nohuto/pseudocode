/*
 * XREFs of ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?CheckBinding@CCompositionSurface@@QEBA_N_KPEAW4CompositionBufferType@@PEAPEAUHWND__@@PEA_N@Z
 *     ?CloseDwmHandle@ActivatableDwmStateLock@@QEAAJPEAX@Z
 *     ?Deactivate@ActivatableDwmStateLock@@QEAAXXZ
 *     ?EnsureActive@ActivatableDwmStateLock@@QEAAJXZ
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?NotifyPendingFlipPresent@CCompositionSurface@@QEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N2@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NotifyPendingFlipPresent(int a1, struct _LUID a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  void *hLogicalSurface; // rsi
  CCompositionSurface *v4; // r12
  HANDLE hSyncObject; // r14
  int SessionTokenManager; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  HANDLE v10; // r15
  int v11; // ebx
  _QWORD *v12; // r13
  struct CCompositionSurface *v13; // rsi
  UINT64 CompositionBindingId; // rdx
  UINT64 v15; // rdx
  char v16; // al
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // edx
  __int64 Win32kImportTable; // rax
  HWND v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // esi
  UINT64 CompositionSyncKey; // rbx
  __int64 v28; // rax
  void *hCompSurf; // rdx
  void *v30; // rax
  void *v32; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+58h] [rbp-11h] BYREF
  HWND v34; // [rsp+60h] [rbp-9h] BYREF
  struct CCompositionSurface *v35; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v36[8]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v37; // [rsp+78h] [rbp+Fh]
  HANDLE Handle; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF
  char v41; // [rsp+E8h] [rbp+7Fh]

  Handle = (HANDLE)a2;
  hLogicalSurface = (void *)a3->Token.Flip.hLogicalSurface;
  v4 = 0LL;
  Handle = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v36[0] = 0;
  v37 = 0LL;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    hSyncObject = a3->Token.Flip.hSyncObject;
    a3->Token.Flip.hSyncObject = 0LL;
  }
  else
  {
    hSyncObject = 0LL;
  }
  Object = 0LL;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&Handle);
  v10 = Handle;
  v11 = SessionTokenManager;
  if ( SessionTokenManager < 0 )
  {
    goto LABEL_52;
  }
  v11 = CompositionSurfaceObject::ResolveHandle(hLogicalSurface, 2u, v9, (struct CompositionSurfaceObject **)&Object);
  if ( v11 < 0 )
  {
    goto LABEL_52;
  }
  v12 = Object;
  v35 = 0LL;
  v34 = 0LL;
  v11 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v35);
  if ( v11 < 0 )
  {
    v4 = v35;
    goto LABEL_39;
  }
  v13 = v35;
  CompositionBindingId = a3->CompositionBindingId;
  v41 = 0;
  LODWORD(Object) = 0;
  if ( CCompositionSurface::CheckBinding(
         v35,
         CompositionBindingId,
         (enum CompositionBufferType *)&Object,
         &v34,
         (bool *)&Handle) )
  {
    if ( (_DWORD)Object == 2 )
    {
      v15 = a3->CompositionBindingId;
      LOBYTE(Handle) = 0;
      LOBYTE(Object) = 0;
      v11 = CCompositionSurface::NotifyPendingFlipPresent(v13, v15, &a3->Token.Flip, (bool *)&Handle, (bool *)&Object);
      if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
        || (v16 = 0, !hSyncObject) )
      {
        v16 = (char)Handle;
      }
      if ( v11 >= 0 )
      {
        if ( v16 )
        {
          Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a3->Token.Flip.Flags.Value;
          a3->Token.Flip.Flags.Value = *(_DWORD *)&Value | 0x200000;
          if ( (_BYTE)Object )
          {
            a3->Token.Flip.Flags.Value = *(_DWORD *)&Value | 0x600000;
          }
        }
        v41 = *((_BYTE *)v13 + 160);
        a3->Token.Flip.ScatterBlts.Blts[11].DestinationOffset.x = *((_DWORD *)v13 + 36);
      }
    }
    else
    {
      v11 = -1073741811;
    }
  }
  else
  {
    v11 = -1071775728;
  }
  CCompositionSurface::UnlockAndRelease(v13);
  if ( v11 >= 0 )
  {
    if ( !a1 || !(*(unsigned int (__fastcall **)(HANDLE))(*(_QWORD *)v10 + 160LL))(v10) )
    {
      v11 = v34 != 0LL ? -1071775733 : -1071775730;
      goto LABEL_39;
    }
    if ( (a3->Token.Flip.Flags.Value & 0x2000000) != 0
      || (v11 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *))(*(_QWORD *)v10 + 120LL))(v10, v12), v11 >= 0) )
    {
      if ( v41 )
      {
LABEL_33:
        Handle = 0LL;
        if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
          || (v11 = ActivatableDwmStateLock::EnsureActive((ActivatableDwmStateLock *)v36), v11 >= 0) )
        {
          v11 = DxgkCompositionObject::OpenDwmHandle(v12, &Handle);
          if ( v11 >= 0 )
          {
            a3->Token.Flip.hCompSurf = (LONG64)Handle;
            *((_QWORD *)&a3->Token.SurfaceComplete + 7) = v12[3];
          }
        }
        goto LABEL_39;
      }
      LODWORD(Handle) = 0;
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (**)(void))(Win32kImportTable + 536))();
      v19 = v34;
      v20 = DxgkGetWin32kImportTable();
      if ( v19 )
      {
        if ( !(*(unsigned int (__fastcall **)(HWND, HANDLE *))(v20 + 576))(v19, &Handle) )
        {
          v11 = -1071775729;
          goto LABEL_32;
        }
      }
      else
      {
        LODWORD(Handle) = (*(__int64 (**)(void))(v20 + 552))();
      }
      v21 = DxgkGetWin32kImportTable();
      v22 = (*(__int64 (**)(void))(v21 + 568))();
      if ( !(_DWORD)Handle || v22 )
      {
        v11 = v19 != 0LL ? -1071775733 : -1071775730;
      }
LABEL_32:
      v23 = DxgkGetWin32kImportTable();
      (*(void (**)(void))(v23 + 584))();
      if ( v11 < 0 )
      {
        goto LABEL_39;
      }
      goto LABEL_33;
    }
  }
LABEL_39:
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v11 >= 0 )
    {
      if ( hSyncObject )
      {
        v11 = ActivatableDwmStateLock::EnsureActive((ActivatableDwmStateLock *)v36);
        if ( v11 < 0 )
        {
          goto LABEL_49;
        }
        v24 = DxgkGetWin32kImportTable();
        v11 = (*(__int64 (__fastcall **)(HANDLE, __int64 *))(v24 + 80))(hSyncObject, &v33);
        if ( v11 < 0 )
        {
          goto LABEL_49;
        }
        v11 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v33 + 96LL))(v33, &v32);
        if ( v11 < 0 )
        {
          goto LABEL_49;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 80LL))(v33);
      }
      goto LABEL_48;
    }
  }
  else if ( v11 >= 0 )
  {
LABEL_48:
    v25 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(struct _D3DKMT_PRESENTHISTORYTOKEN *, _QWORD *, _QWORD, _QWORD, _QWORD, UINT64, LONG, LONG, LONG))(v25 + 432))(
      a3,
      v12,
      a3->Token.Flip.SwapChainIndex,
      (unsigned int)a3->Token.Flip.ScrollOffset.y,
      *((_QWORD *)&a3->Token.SurfaceComplete + 7),
      a3->CompositionBindingId,
      a3->Token.Blt.DirtyRegions.Rects[0].bottom,
      a3->Token.Flip.SourceRect.right,
      a3->Token.Flip.SourceRect.bottom);
  }
LABEL_49:
  if ( v4 )
  {
    CCompositionSurface::UnlockAndRelease(v4);
  }
  ObfDereferenceObject(v12);
LABEL_52:
  if ( v10 )
  {
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( (v11 == -1071775733 || (unsigned int)(v11 + 1071775730) <= 1)
    && (v26 = NotifySurfaceOfSkippedToken(a3, v8, v9), v26 < 0)
    || (v26 = v11, v11 < 0) )
  {
    CompositionSyncKey = a3->Token.Flip.CompositionSyncKey;
    if ( CompositionSyncKey )
    {
      v28 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(UINT64))(v28 + 56))(CompositionSyncKey);
    }
    if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
    {
      hCompSurf = (void *)a3->Token.Flip.hCompSurf;
      if ( hCompSurf )
      {
        ActivatableDwmStateLock::CloseDwmHandle((ActivatableDwmStateLock *)v36, hCompSurf);
        a3->Token.Flip.hCompSurf = 0LL;
      }
    }
  }
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v30 = v32;
    if ( v26 >= 0 )
    {
      a3->Token.Flip.hSyncObject = v32;
      v30 = 0LL;
      v32 = 0LL;
    }
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 88LL))(v33);
      ActivatableDwmStateLock::CloseDwmHandle((ActivatableDwmStateLock *)v36, v32);
    }
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 64LL))(v33);
    }
    ActivatableDwmStateLock::Deactivate((ActivatableDwmStateLock *)v36);
    if ( hSyncObject )
    {
      ObCloseHandle(hSyncObject, 0);
    }
  }
  KeLeaveCriticalRegion();
  ActivatableDwmStateLock::Deactivate((ActivatableDwmStateLock *)v36);
  return (unsigned int)v26;
}
