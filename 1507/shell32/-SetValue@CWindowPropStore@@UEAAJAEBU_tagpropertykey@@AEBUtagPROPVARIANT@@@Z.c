/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800D53B0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800A1290 (SetWindowRelaunchProperties.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1800D51C4 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  HRESULT v6; // ebx
  int v7; // esi
  HANDLE v8; // rax
  ATOM v9; // ax
  __int64 v10; // rsi
  HWND TaskBandWindow; // rax
  UINT v12; // edx
  __int64 v14; // rax
  HWND v15; // rax
  void *v16; // rdx
  WCHAR psz[56]; // [rsp+20h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+90h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 6);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v6 >= 0 )
  {
    v6 = PropVariantToString(propvar, String, 0x104u);
    if ( v6 >= 0 )
    {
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
          v10 = 4026531840LL;
        }
        else
        {
          v9 = GlobalAddAtomW(String);
          v10 = v9;
          if ( !v9 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v10) )
        {
          if ( *((_BYTE *)this + 96)
            && (unsigned int)operator==((__int64)pkey, (__int64)&PKEY_AppUserModel_ID)
            && propvar->vt != 1 )
          {
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v12 = 1099;
          }
          else
          {
            if ( !(unsigned int)operator==((__int64)pkey, (__int64)&PKEY_EdgeGesture_DisableTouchWhenFullscreen)
              || propvar->vt == 1 )
            {
              goto LABEL_15;
            }
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v12 = 1121;
          }
          PostMessageW(TaskBandWindow, v12, *((_QWORD *)this + 3), 0LL);
LABEL_15:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v6;
          v16 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_35:
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, v16);
          return (unsigned int)v6;
        }
        if ( v10 != 4026531840LL )
          GlobalDeleteAtom(v10);
        return (unsigned int)ResultFromKnownLastError();
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v14 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v14 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v14 && v7 )
        {
          v15 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v15, 0x44Bu, *((_QWORD *)this + 3), 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v16 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_35;
      }
    }
  }
  return (unsigned int)v6;
}
