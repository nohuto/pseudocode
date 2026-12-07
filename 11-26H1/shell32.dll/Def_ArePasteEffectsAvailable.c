/*
 * XREFs of Def_ArePasteEffectsAvailable
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     Def_InitEditCommands
 *     Def_IsPasteAvailable
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, _DWORD *a4)
{
  BOOL v8; // ebx
  unsigned __int8 DWORD; // al
  char v11; // di
  int v12; // ebx
  int v13; // eax
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  HCURSOR hCursor; // [rsp+48h] [rbp-11h]
  LPDATAOBJECT ppDataObj; // [rsp+50h] [rbp-9h] BYREF
  DWORD Parameter; // [rsp+58h] [rbp-1h] BYREF
  char v18; // [rsp+5Ch] [rbp+3h]
  HRESULT v19; // [rsp+60h] [rbp+7h]
  HANDLE phNewTimer; // [rsp+68h] [rbp+Fh] BYREF

  v8 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v14, a3);
    Parameter = GetCurrentThreadId();
    v18 = 0;
    v19 = -2147467259;
    phNewTimer = 0LL;
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    v19 = CoEnableCallCancellation(0LL);
    if ( v19 >= 0 )
    {
      CreateTimerQueueTimer(&phNewTimer, 0LL, CBaseRPCTimeout::s_Callback, &Parameter, 0x1388u, 0x3E8u, 0);
    }
    ppDataObj = 0LL;
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, word_180723EDC, 5u);
      if ( v18 )
      {
        DWORD = 0;
      }
      v11 = DWORD & a2;
      v12 = _CheckEffect(a1, ppDataObj, DWORD & (unsigned __int8)a2 & 3);
      v13 = v12 | _CheckEffect(a1, ppDataObj, v11 & 4);
      v8 = (a2 & v13) != 0;
      if ( a4 )
      {
        *a4 = v13;
      }
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
    }
    else
    {
      SetCursor(hCursor);
      hCursor = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return v8;
}
