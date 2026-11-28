/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180140F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x180141438 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, const PROPERTYKEY *rguid1, PROPVARIANT *propvar)
{
  unsigned int v6; // esi
  int v7; // ebx
  HANDLE v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  ATOM v13; // ax
  __int64 v14; // rbx
  const EVENT_DESCRIPTOR *v15; // rdx
  WPARAM v16; // rbx
  HWND TaskBandWindow; // rax
  UINT v18; // edx
  const GUID *v19; // rcx
  WPARAM v20; // rbx
  HWND v21; // rax
  _BYTE v22[16]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 6);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = PSStringFromPropertyKey(rguid1, psz, 0x32u);
  if ( (v6 & 0x80000000) != 0 )
    return v6;
  v6 = PropVariantToString(propvar, String, 0x104u);
  if ( (v6 & 0x80000000) != 0 )
    return v6;
  v7 = 0;
  v8 = RemovePropW(*((HWND *)this + 3), psz);
  if ( v8 != (HANDLE)4026531840LL && (_WORD)v8 )
  {
    v7 = 1;
    GlobalDeleteAtom((ATOM)v8);
  }
  v6 = 0;
  if ( propvar->vt )
  {
    if ( propvar->vt == 1 )
    {
      v14 = 4026531840LL;
    }
    else
    {
      v13 = GlobalAddAtomW(String);
      v14 = v13;
      if ( !v13 )
        return (unsigned int)ResultFromKnownLastError();
    }
    if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v14) )
    {
      if ( *((_BYTE *)this + 96)
        && rguid1->pid == 5
        && IsEqualGUID(&rguid1->fmtid, &PKEY_AppUserModel_ID.fmtid)
        && propvar->vt != 1 )
      {
        v16 = *((_QWORD *)this + 3);
        TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
        v18 = 1099;
      }
      else
      {
        if ( rguid1->pid != 2 )
        {
LABEL_20:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return v6;
          v15 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_SetValue_Info;
LABEL_39:
          McGenEventWrite_EtwEventWriteTransfer(v9, v15, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
          return v6;
        }
        if ( !IsEqualGUID(&rguid1->fmtid, &PKEY_EdgeGesture_DisableTouchWhenFullscreen.fmtid) || propvar->vt == 1 )
        {
          if ( IsEqualGUID(v19, &PKEY_Shell_CopilotKeyProviderFastPathMessage) && propvar->vt == 23 )
            SetPropW(*((HWND *)this + 3), L"CopilotKeyProviderFastPathMessage", (HANDLE)propvar->ulVal);
          goto LABEL_20;
        }
        v16 = *((_QWORD *)this + 3);
        TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
        v18 = 1121;
      }
      PostMessageW(TaskBandWindow, v18, v16, 0LL);
      goto LABEL_20;
    }
    if ( v14 != 4026531840LL )
      GlobalDeleteAtom(v14);
    return (unsigned int)ResultFromKnownLastError();
  }
  if ( *((_BYTE *)this + 96) && rguid1->pid == 5 )
  {
    v11 = *(_QWORD *)&rguid1->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
    if ( *(_QWORD *)&rguid1->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
      v11 = *(_QWORD *)rguid1->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
    if ( !v11 && v7 )
    {
      v20 = *((_QWORD *)this + 3);
      v21 = CWindowPropStore::_GetTaskBandWindow(this);
      PostMessageW(v21, 0x44Bu, v20, 0LL);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v15 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_ValueRemoved_Info;
    goto LABEL_39;
  }
  return v6;
}
