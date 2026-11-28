/*
 * XREFs of ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18039C4BC
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x1800E3FF0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801DCE50 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHInvokeCommandOnBackgroundThread @ 0x1800B3A70 (SHInvokeCommandOnBackgroundThread.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800E23DC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180399710 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 *     ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x18039CF00 (-_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewMetadataInner::_OnMetadataInteractionEvent(__int64 a1, __int64 a2, int a3, const WCHAR *a4)
{
  __int64 result; // rax
  int v7; // esi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HWND v16; // rax
  HWND Window; // r8
  int v18; // edx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v21; // zf
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( *(_DWORD *)(a1 + 340) )
    return result;
  *(_DWORD *)(a1 + 340) = 1;
  v7 = *(_DWORD *)(a2 + 244);
  if ( !a3 )
  {
    CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 360LL))(a1, a2);
LABEL_29:
    CMetadataElement::SwitchToState(a2, 0, 0LL);
    v19 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_31;
  }
  v8 = a3 - 1;
  if ( !v8 )
    goto LABEL_29;
  v9 = v8 - 1;
  if ( !v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
LABEL_26:
    Window = 0LL;
    v18 = 0;
LABEL_27:
    CMetadataElement::SwitchToState(a2, v18, Window);
    goto LABEL_31;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    CMetadataElement::SwitchToState(a2, 2, 0LL);
    if ( *(_DWORD *)(a2 + 244) == 2 && v7 != 2 )
      CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v7 != 1 )
      goto LABEL_31;
    goto LABEL_26;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      SHInvokeCommandOnBackgroundThread(0LL, *(IUnknown **)(a1 + 216), *(IUnknown **)(a1 + 288), 0, 0, a4, 0LL);
    goto LABEL_31;
  }
  if ( !v7 )
  {
    v13 = *(_QWORD *)(a1 + 248);
    if ( v13 )
    {
      CMetadataElement::SwitchToState(v13, 0, 0LL);
      *(_QWORD *)(a1 + 248) = 0LL;
    }
    v14 = *(_QWORD *)(a1 + 256);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 248);
      if ( v15 )
        v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      else
        v16 = 0LL;
      Window = GetWindow(v16, 2u);
    }
    else
    {
      Window = 0LL;
    }
    v18 = 1;
    goto LABEL_27;
  }
LABEL_31:
  result = *(unsigned int *)(a2 + 244);
  if ( a2 != *(_QWORD *)(a1 + 248) || (_DWORD)result == 1 )
  {
    if ( v7 != 1 && (_DWORD)result == 1 )
      *(_QWORD *)(a1 + 248) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( a2 != *(_QWORD *)(a1 + 256) || (_DWORD)result == 2 )
  {
    if ( v7 != 2 && (_DWORD)result == 2 )
      *(_QWORD *)(a1 + 256) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  v21 = *(_DWORD *)(a1 + 304) == 0;
  *(_DWORD *)(a1 + 340) = 0;
  if ( !v21 )
    return CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)a1);
  return result;
}
