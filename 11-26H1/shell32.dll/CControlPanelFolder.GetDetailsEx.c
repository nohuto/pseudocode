/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     DisplayNameOfW
 *     IsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r14
  DWORD pid; // esi
  struct _tagpropertykey *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  struct _tagpropertykey *v14; // rdx
  struct _tagpropertykey *v16; // rdx
  CControlPanelFolder *v17; // rcx
  unsigned __int16 *v18; // rcx
  int Description; // eax
  struct tagVARIANT v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v23[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
  {
    return (unsigned int)TemporaryAppIdForApplet;
  }
  pid = a3->pid;
  if ( pid != PKEY_ControlPanel_Category.pid || !IsEqualGUID(a3, &PKEY_ControlPanel_Category) )
  {
    if ( pid == PKEY_Software_TasksFileUrl.pid && IsEqualGUID(a3, &PKEY_Software_TasksFileUrl) )
    {
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v14, 0LL, a4);
    }
    if ( pid == PKEY_Software_AppId.pid && IsEqualGUID(a3, &PKEY_Software_AppId) )
    {
      TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                  (CControlPanelFolder *)(this - 32),
                                  v9,
                                  v16,
                                  0LL,
                                  a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        return (unsigned int)TemporaryAppIdForApplet;
      }
      TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v17, v9, v22);
      if ( TemporaryAppIdForApplet < 0 )
      {
        return (unsigned int)TemporaryAppIdForApplet;
      }
      v18 = v22;
      return (unsigned int)InitVariantFromString(v18, a4);
    }
    if ( pid == 3 && IsEqualGUID(a3, PKEY_ControlPanel_EnableInSafeMode)
      || pid == 18 && IsEqualGUID(a3, &PKEY_ApplicationName) )
    {
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v14, 0LL, a4);
    }
    memset_0(v23, 0, sizeof(v23));
    if ( pid == 6 )
    {
      if ( IsEqualGUID(a3, &PKEY_Comment) )
      {
        Description = CControlPanelFolder::_GetDescription(v9, v23);
        goto LABEL_37;
      }
    }
    else if ( pid == 10 )
    {
      if ( IsEqualGUID(a3, &PKEY_ItemNameDisplay) )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v23);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
        {
LABEL_38:
          if ( TemporaryAppIdForApplet < 0 )
          {
            return (unsigned int)TemporaryAppIdForApplet;
          }
          v18 = v23;
          return (unsigned int)InitVariantFromString(v18, a4);
        }
        Description = CPL_ModifyWowDisplayName(v23, 0x200u);
LABEL_37:
        TemporaryAppIdForApplet = Description;
        goto LABEL_38;
      }
    }
    else if ( pid == 30 && IsEqualGUID(a3, &PKEY_ParsingPath) )
    {
      Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000u, v23, 0x200u);
      goto LABEL_37;
    }
    if ( pid != PKEY_ControlPanel_Module.pid || !IsEqualGUID(a3, &PKEY_ControlPanel_Module) )
    {
      return (unsigned int)TemporaryAppIdForApplet;
    }
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v23, 512LL);
    goto LABEL_37;
  }
  LOBYTE(v12) = 1;
  if ( (int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v11, v12, a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&v21, 0, sizeof(v21));
  v21.vt = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &v21, v13);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        *a4 = v21;
        v21.vt = 0;
        TemporaryAppIdForApplet = 0;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  ATL::CComVariant::Clear(&v21);
  return (unsigned int)TemporaryAppIdForApplet;
}
