/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803E81A0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1801DFEFC (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180371EF8 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E8510 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803EA244 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803EA5E0 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803EA924 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803EB3E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803EB538 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803EC0AC (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r14
  DWORD pid; // esi
  const struct _tagpropertykey *v11; // rdx
  unsigned int v12; // r8d
  const struct _tagpropertykey *v13; // rdx
  const struct _tagpropertykey *v15; // rdx
  CControlPanelFolder *v16; // rcx
  unsigned int v17; // r9d
  unsigned __int16 *v18; // rcx
  unsigned int v19; // r8d
  signed int Description; // eax
  struct tagVARIANT v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v23[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid != 2 || !IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_Category) )
  {
    if ( pid == 17 && IsEqualGUID(&a3->fmtid, &PKEY_Software_TasksFileUrl) )
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v13, 0, a4);
    if ( pid == 5 && IsEqualGUID(&a3->fmtid, &PKEY_Software_AppId) )
    {
      TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                  (CControlPanelFolder *)(this - 32),
                                  v9,
                                  v15,
                                  0,
                                  a4);
      if ( TemporaryAppIdForApplet >= 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v16, v9, v23, v17);
      if ( TemporaryAppIdForApplet < 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      v18 = v23;
      return (unsigned int)InitVariantFromString(v18, a4);
    }
    if ( pid == 3 && IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_EnableInSafeMode)
      || pid == 18 && IsEqualGUID(&a3->fmtid, &PKEY_ApplicationName.fmtid) )
    {
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v13, 0, a4);
    }
    memset_0(v24, 0, sizeof(v24));
    if ( pid == 6 )
    {
      if ( IsEqualGUID(&a3->fmtid, &PKEY_Comment.fmtid) )
      {
        Description = CControlPanelFolder::_GetDescription(v9, v24, v19);
        goto LABEL_37;
      }
    }
    else if ( pid == 10 )
    {
      if ( IsEqualGUID(&a3->fmtid, &PKEY_ItemNameDisplay.fmtid) )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v24, 0x200u);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
        {
LABEL_38:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v18 = v24;
          return (unsigned int)InitVariantFromString(v18, a4);
        }
        Description = CPL_ModifyWowDisplayName(v24, 0x200u);
LABEL_37:
        TemporaryAppIdForApplet = Description;
        goto LABEL_38;
      }
    }
    else if ( pid == 30 && IsEqualGUID(&a3->fmtid, &PKEY_ParsingPath.fmtid) )
    {
      Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000u, v24, 0x200u);
      goto LABEL_37;
    }
    if ( pid != 4 || !IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_Module) )
      return (unsigned int)TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v24, 0x200u);
    goto LABEL_37;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v11, 1, a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&v22, 0, sizeof(v22));
  v22.vt = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &v22, v12);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        *a4 = v22;
        v22.vt = 0;
        TemporaryAppIdForApplet = 0;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  ATL::CComVariant::Clear(&v22);
  return (unsigned int)TemporaryAppIdForApplet;
}
