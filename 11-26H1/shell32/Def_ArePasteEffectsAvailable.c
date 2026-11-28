/*
 * XREFs of Def_ArePasteEffectsAvailable @ 0x18003AD04
 * Callers:
 *     Def_IsPasteAvailable @ 0x1800391A0 (Def_IsPasteAvailable.c)
 *     Def_InitEditCommands @ 0x18003CC18 (Def_InitEditCommands.c)
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180067114 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18003AEBC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x18003AF14 (-_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18003AF90 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18003BA5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, unsigned int *a4)
{
  BOOL v8; // ebx
  unsigned __int8 DWORD; // al
  char v11; // di
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  HCURSOR hCursor; // [rsp+48h] [rbp-11h]
  LPDATAOBJECT ppDataObj; // [rsp+50h] [rbp-9h] BYREF
  DWORD Parameter; // [rsp+58h] [rbp-1h] BYREF
  char v18; // [rsp+5Ch] [rbp+3h]
  HRESULT v19; // [rsp+60h] [rbp+7h]
  HANDLE phNewTimer; // [rsp+68h] [rbp+Fh] BYREF

  v8 = 0;
  if ( a4 )
    *a4 = 0;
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
      CreateTimerQueueTimer(&phNewTimer, 0LL, CBaseRPCTimeout::s_Callback, &Parameter, 0x1388u, 0x3E8u, 0);
    ppDataObj = 0LL;
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_180723EDC, 5u);
      if ( v18 )
        DWORD = 0;
      v11 = DWORD & a2;
      v12 = _CheckEffect(a1, ppDataObj, DWORD & (unsigned __int8)a2 & 3);
      v13 = v12 | _CheckEffect(a1, ppDataObj, v11 & 4);
      v8 = (a2 & v13) != 0;
      if ( a4 )
        *a4 = v13;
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
