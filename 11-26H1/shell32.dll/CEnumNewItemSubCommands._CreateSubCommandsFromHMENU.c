/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
        CEnumNewItemSubCommands *this,
        struct IObjectCollection *a2,
        struct IContextMenu3 *a3,
        HMENU a4)
{
  int MenuItemCount; // esi
  int Error; // ebx
  UINT v9; // edi
  const struct _GUID *v11; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v14; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v15[264]; // [rsp+E0h] [rbp-20h] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
  {
    Error = ResultFromKnownLastError();
  }
  else
  {
    Error = 0;
  }
  memset_0(v15, 0, 0x208uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
      {
        return (unsigned int)Error;
      }
      mii.cbSize = 80;
      mii.fMask = 450;
      memset_0(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = v15;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
      {
        break;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        goto LABEL_7;
      }
LABEL_13:
      if ( (int)++v9 >= MenuItemCount )
      {
        return (unsigned int)Error;
      }
    }
    Error = 0;
LABEL_7:
    if ( (mii.fType & 0x800) != 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
      {
        v13.Ptr = 0LL;
        Error = CNewItemSubCommand::s_CreateSeparatorInstance(v11, (void **)&v13);
        if ( Error >= 0 )
        {
          Error = ((__int64 (__fastcall *)(struct IObjectCollection *, ULONGLONG))a2->lpVtbl->AddObject)(a2, v13.Ptr);
        }
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v13);
      }
    }
    else
    {
      Error = ((__int64 (__fastcall *)(struct IContextMenu3 *, _QWORD, _QWORD, _QWORD))a3->lpVtbl->GetCommandString)(
                a3,
                mii.wID - 1,
                0LL,
                0LL);
      if ( Error >= 0 )
      {
        v13.Ptr = 0LL;
        Error = CNewItemSubCommand::s_CreateInstance(
                  (const char *)&v14,
                  v15,
                  mii.hbmpItem,
                  mii.wID - 1,
                  &v14,
                  (void **)&v13);
        if ( Error >= 0 )
        {
          Error = ((__int64 (__fastcall *)(struct IObjectCollection *, ULONGLONG))a2->lpVtbl->AddObject)(a2, v13.Ptr);
        }
        if ( v13.Ptr )
        {
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v13.Ptr + 16LL))(v13.Ptr);
        }
      }
    }
    goto LABEL_13;
  }
  return (unsigned int)Error;
}
