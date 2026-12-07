/*
 * XREFs of ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?GetSyncId@FlipManagerTokenObject@@QEAAJPEA_K_N@Z
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 *     ?ResolveHandle@FlipManagerTokenObject@@KAJPEAXKDPEAPEAU1@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall NotifyPendingFlipManagerPresent(int a1, struct _LUID a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  void *FenceValue; // rsi
  unsigned __int64 v4; // r14
  __int64 Win32kImportTable; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  UINT_PTR *p_dxgContext; // rdi
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  FlipManagerTokenObject *v17; // rsi
  __int64 v19; // rax
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  Object = (PVOID)a2;
  FenceValue = (void *)a3->Token.Flip.FenceValue;
  v4 = 0LL;
  v21 = 0LL;
  Object = 0LL;
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (**)(void))(Win32kImportTable + 536))();
  v8 = DxgkGetWin32kImportTable();
  v9 = (*(__int64 (**)(void))(v8 + 568))();
  if ( a1
    && !v9
    && (unsigned int)IsTokenManagerReady()
    && (v10 = DxgkGetWin32kImportTable(), (*(unsigned int (**)(void))(v10 + 552))()) )
  {
    p_dxgContext = &a3->Token.Flip.dxgContext;
    if ( (a3->Token.Gdi.ScrollRect.left & 4) != 0 )
    {
      v12 = -1073741811;
    }
    else
    {
      v12 = 0;
    }
  }
  else
  {
    v12 = -1071775730;
    p_dxgContext = &a3->Token.Flip.dxgContext;
  }
  v13 = DxgkGetWin32kImportTable();
  (*(void (**)(void))(v13 + 584))();
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1071775730 )
  {
    goto LABEL_21;
  }
  v16 = FlipManagerTokenObject::ResolveHandle(FenceValue, v14, v15, (struct FlipManagerTokenObject **)&Object);
  if ( v16 < 0 )
  {
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    v12 = v16;
    goto LABEL_21;
  }
  v17 = (FlipManagerTokenObject *)Object;
  if ( v12 < 0 || (v12 = FlipManagerTokenObject::MarkPending((FlipManagerTokenObject *)Object), v12 < 0) )
  {
    FlipManagerTokenObject::GetSyncId(v17, &v21);
    v4 = v21;
  }
  else
  {
    *(_DWORD *)p_dxgContext |= 4u;
    a3->Token.Flip.FenceValue = (UINT64)v17;
  }
  if ( (*(_DWORD *)p_dxgContext & 4) == 0 )
  {
    ObfDereferenceObject(v17);
  }
  if ( v12 < 0 )
  {
LABEL_21:
    if ( v4 )
    {
      v19 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(unsigned __int64))(v19 + 56))(v4);
    }
  }
  return (unsigned int)v12;
}
