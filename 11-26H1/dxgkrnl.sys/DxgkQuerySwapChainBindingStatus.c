/*
 * XREFs of ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callees:
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?MarkPending@CompositionTokenObject@@QEAAJXZ
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkQuerySwapChainBindingStatus(int a1, struct _LUID a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  NTSTATUS v6; // ebx
  void *FenceValue; // rbp
  int v9; // eax
  __int64 Win32kImportTable; // rax
  __int64 v11; // rax
  PVOID v12; // rdi
  UINT64 CompositionSyncKey; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+20h] BYREF

  if ( a3->Model != D3DKMT_PM_REDIRECTED_COMPOSITION )
  {
    if ( a3->Model == D3DKMT_PM_FLIPMANAGER )
    {
      return (unsigned int)NotifyPendingFlipManagerPresent(a1, a2, a3);
    }
    else
    {
      return (unsigned int)NotifyPendingFlipPresent(a1, a2, a3);
    }
  }
  FenceValue = (void *)a3->Token.Flip.FenceValue;
  v6 = 0;
  if ( !FenceValue )
  {
    return (unsigned int)v6;
  }
  Handle = 0LL;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL, a2);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v15,
          *(_QWORD *)&a2,
          v16,
          0LL,
          2,
          -1,
          L"m_pGlobal != NULL",
          171,
          0,
          0,
          0,
          0);
      }
    }
  }
  (*(void (__fastcall **)(_QWORD, struct _LUID))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 536LL))(
    *(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL),
    a2);
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v18, v17, v19, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  v9 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 568LL))();
  if ( !a1
    || v9
    || !(unsigned int)IsTokenManagerReady()
    || (v6 = 0, Win32kImportTable = DxgkGetWin32kImportTable(), !(*(unsigned int (**)(void))(Win32kImportTable + 552))()) )
  {
    v6 = STATUS_GRAPHICS_WINDOWLESS_PRESENT_DISABLED;
  }
  v11 = DxgkGetWin32kImportTable();
  (*(void (**)(void))(v11 + 584))();
  if ( v6 < 0 )
  {
    goto LABEL_21;
  }
  Object = 0LL;
  v12 = 0LL;
  v6 = ObReferenceObjectByHandle(FenceValue, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v12 = Object;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) != 2 )
    {
      ObfDereferenceObject(v12);
      v6 = STATUS_OBJECT_TYPE_MISMATCH;
LABEL_21:
      CompositionSyncKey = a3->Token.Flip.CompositionSyncKey;
      if ( CompositionSyncKey )
      {
        v14 = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(UINT64))(v14 + 56))(CompositionSyncKey);
      }
      return (unsigned int)v6;
    }
  }
  if ( v6 < 0 )
  {
    goto LABEL_21;
  }
  v6 = CompositionTokenObject::MarkPending((CompositionTokenObject *)v12);
  if ( v6 >= 0 )
  {
    v6 = DxgkCompositionObject::OpenDwmHandle(v12, &Handle);
    if ( v6 >= 0 )
    {
      a3->Token.Flip.FenceValue = (UINT64)Handle;
    }
  }
  ObfDereferenceObject(v12);
  if ( v6 < 0 )
  {
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
