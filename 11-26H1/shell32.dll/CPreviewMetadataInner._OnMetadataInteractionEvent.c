/*
 * XREFs of ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 *     ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHInvokeCommandOnBackgroundThread
 */

__int64 __fastcall CPreviewMetadataInner::_OnMetadataInteractionEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        const WCHAR *a4,
        __int64 a5)
{
  __int64 result; // rax
  int v8; // esi
  int v9; // r8d
  __int64 v10; // r8
  int v11; // r8d
  int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  HWND v17; // rax
  HWND Window; // r8
  int v19; // edx
  unsigned __int16 v20; // ax
  __int64 Descendent; // rax
  bool v22; // zf
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( *(_DWORD *)(a1 + 340) )
  {
    return result;
  }
  *(_DWORD *)(a1 + 340) = 1;
  v8 = *(_DWORD *)(a2 + 244);
  if ( !a3 )
  {
    CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 360LL))(a1, a2);
LABEL_29:
    CMetadataElement::SwitchToState(a2, 0, 0LL);
    v20 = StrToID((__int64)L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent(a1, v20);
    if ( Descendent )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
    goto LABEL_31;
  }
  v9 = a3 - 1;
  if ( !v9 )
  {
    goto LABEL_29;
  }
  v10 = (unsigned int)(v9 - 1);
  if ( !(_DWORD)v10 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, const WCHAR *))(*(_QWORD *)a1 + 360LL))(a1, a2, v10, a4);
LABEL_26:
    Window = 0LL;
    v19 = 0;
LABEL_27:
    CMetadataElement::SwitchToState(a2, v19, (__int64)Window);
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    CMetadataElement::SwitchToState(a2, 2, 0LL);
    if ( *(_DWORD *)(a2 + 244) == 2 && v8 != 2 )
    {
      CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    }
    goto LABEL_31;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( v8 != 1 )
    {
      goto LABEL_31;
    }
    goto LABEL_26;
  }
  v13 = (unsigned int)(v12 - 1);
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 == 1 )
    {
      SHInvokeCommandOnBackgroundThread(0LL, *(IUnknown **)(a1 + 216), *(IUnknown **)(a1 + 288), 0, 0, a4, 0LL);
    }
    goto LABEL_31;
  }
  if ( !v8 )
  {
    v14 = *(_QWORD *)(a1 + 248);
    if ( v14 )
    {
      CMetadataElement::SwitchToState(v14, 0, 0LL);
      *(_QWORD *)(a1 + 248) = 0LL;
    }
    v15 = *(_QWORD *)(a1 + 256);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 248);
      if ( v16 )
      {
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *))(*(_QWORD *)v16 + 360LL))(
                      v16,
                      a2,
                      v13,
                      a4);
      }
      else
      {
        v17 = 0LL;
      }
      Window = GetWindow(v17, 2u);
    }
    else
    {
      Window = 0LL;
    }
    v19 = 1;
    goto LABEL_27;
  }
LABEL_31:
  result = *(unsigned int *)(a2 + 244);
  if ( a2 != *(_QWORD *)(a1 + 248) || (_DWORD)result == 1 )
  {
    if ( v8 != 1 && (_DWORD)result == 1 )
    {
      *(_QWORD *)(a1 + 248) = a2;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( a2 != *(_QWORD *)(a1 + 256) || (_DWORD)result == 2 )
  {
    if ( v8 != 2 && (_DWORD)result == 2 )
    {
      *(_QWORD *)(a1 + 256) = a2;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  v22 = *(_DWORD *)(a1 + 304) == 0;
  *(_DWORD *)(a1 + 340) = 0;
  if ( !v22 )
  {
    return CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)a1);
  }
  return result;
}
