/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802537CC
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180254990 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x180252EEC (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180253CB8 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802540A0 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802542D8 (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, int a2, void *a3, ITEMIDLIST *a4)
{
  char v4; // si
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // eax
  LPITEMIDLIST *v13; // rdi
  DirectUI::Element *v14; // rcx
  _DWORD *v15; // rax
  bool v16; // dl
  __int64 v17; // r8
  struct DirectUI::Element **v18; // rcx
  struct DirectUI::Element *Descendent; // rcx
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v21; // ax
  HANDLE v22; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v23; // r9
  __int64 *ppvItem; // rax
  LPITEMIDLIST *v25; // rbx
  void (__fastcall *v26)(LPITEMIDLIST *, const PROPERTYKEY *, LONG *); // rdi
  _DWORD *Children; // rax
  _DWORD *v28; // rdi
  unsigned int v29; // ebx
  unsigned int v30; // r12d
  _QWORD *v31; // r13
  struct DirectUI::Element *v32; // r13
  __int64 v33; // rax
  const WCHAR *v34; // rax
  bool v35; // dl
  __int64 v36; // rcx
  __int64 v37; // rcx
  int ScaleFactorForPart; // eax
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-30h] BYREF
  LONG plEvent[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v42; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Value *v43[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v8 = a2 - 1034;
  if ( !v8 )
  {
    pppidl = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pppidl);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
           0LL,
           a4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&pppidl) >= 0 )
    {
      v37 = *((_QWORD *)this + 29);
      *(_QWORD *)plEvent = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *, __int64, LONG *))(*(_QWORD *)v37 + 48LL))(
             v37,
             pppidl,
             2LL,
             plEvent) >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
        DirectUI::Element::SetWidth(
          *(DirectUI::Element **)plEvent,
          (int)(float)((float)(344 * ScaleFactorForPart) / 100.0));
        if ( (int)DirectUI::Element::Add(
                    this,
                    *(struct DirectUI::Element **)plEvent,
                    (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
          DirectUI::Element::Destroy(*(DirectUI::Element **)plEvent, 0);
      }
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pppidl);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_QWORD *)plEvent = 0LL;
    pppidl = 0LL;
    ppvItem = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&pppidl);
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
           0LL,
           a4,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)ppvItem) >= 0 )
    {
      v25 = pppidl;
      v26 = *(void (__fastcall **)(LPITEMIDLIST *, const PROPERTYKEY *, LONG *))((char *)&(*pppidl)[45].mkid.cb + 1);
      CoTaskMemFree(*(LPVOID *)plEvent);
      v26(v25, &PKEY_AppUserModel_ID, plEvent);
    }
    if ( *(_QWORD *)plEvent && **(_WORD **)plEvent )
    {
      v43[0] = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, v43);
      v28 = Children;
      if ( Children )
      {
        v29 = 0;
        v30 = *Children & 0xFFFFFFF;
        while ( v29 < v30 )
        {
          v31 = v28 + 2;
          if ( (*v28 & 0x10000000) != 0 )
            v31 = (_QWORD *)*v31;
          v32 = (struct DirectUI::Element *)v31[v29];
          if ( v32 )
          {
            v33 = *(_QWORD *)v32;
            v42 = 0LL;
            if ( (*(int (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(v33 + 200))(
                   v32,
                   &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
                   &v42) >= 0 )
            {
              v34 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
              if ( CompareStringOrdinal(*(LPCWCH *)plEvent, -1, v34, -1, 1) != 2 )
              {
                if ( (int)DirectUI::Element::Remove(this, v32) >= 0 && v30 == 1 )
                {
                  CSimpleAppList::_SetEmptyListMessage(this, v35);
                  v36 = *((_QWORD *)this + 26);
                  if ( v36 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 168LL))(v36);
                }
                break;
              }
            }
          }
          ++v29;
        }
      }
      CValuePtr::Release(v43);
    }
    ILFree(a4);
    v4 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pppidl);
    v14 = *(DirectUI::Element **)plEvent;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    pppidl = 0LL;
    plEvent[0] = 0;
    v22 = SHChangeNotification_Lock(a3, (DWORD)a4, &pppidl, plEvent);
    if ( v22 )
    {
      CSimpleAppList::_OnChange(this, plEvent[0], (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl, v23);
      SHChangeNotification_Unlock(v22);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    pppidl = 0LL;
    v15 = (_DWORD *)DirectUI::Element::GetChildren(this, &pppidl);
    if ( !v15 || (*v15 & 0xFFFFFFF) == 0 )
      goto LABEL_22;
    v18 = (struct DirectUI::Element **)(v15 + 2);
    if ( (*v15 & 0x10000000) != 0 )
      v18 = (struct DirectUI::Element **)*v18;
    Descendent = *v18;
    if ( Descendent )
    {
      if ( (*((_BYTE *)this + 244) & 1) != 0 )
      {
        Parent = DirectUI::Element::GetParent(this);
        if ( !Parent )
          goto LABEL_25;
        v21 = StrToID(L"LockScreenRemoveApp");
        Descendent = DirectUI::Element::FindDescendent(Parent, v21);
        if ( !Descendent )
          goto LABEL_25;
      }
    }
    else
    {
LABEL_22:
      if ( !*((_QWORD *)this + 26) )
      {
LABEL_25:
        v4 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &LockscreenApplications_LoadPopup_Stop,
            v17,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v43);
        CValuePtr::Release((DirectUI::Value **)&pppidl);
        return v4;
      }
      CSimpleAppList::_SetEmptyListMessage(this, v16);
      Descendent = (struct DirectUI::Element *)*((_QWORD *)this + 26);
    }
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    goto LABEL_25;
  }
  if ( v11 == 1 )
  {
    pppidl = 0LL;
    if ( (int)CSimpleAppList::_CreatePackageElement(
                this,
                (const unsigned __int16 *)a3,
                (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4,
                (struct DirectUI::Element **)&pppidl) >= 0 )
    {
      v12 = CLauncherSettings::GetScaleFactorForPart();
      v13 = pppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)pppidl, (int)(float)((float)(344 * v12) / 100.0));
      if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v13) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v13, 0);
    }
    if ( a4 )
      CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
    v14 = (DirectUI::Element *)a3;
LABEL_12:
    CoTaskMemFree(v14);
  }
  return v4;
}
