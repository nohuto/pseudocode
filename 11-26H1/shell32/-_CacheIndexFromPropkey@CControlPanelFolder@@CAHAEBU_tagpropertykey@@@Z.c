/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x1803E9C80
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803EC0AC (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CControlPanelFolder::_CacheIndexFromPropkey(const struct _tagpropertykey *a1)
{
  DWORD pid; // r9d
  unsigned int v2; // r8d

  pid = a1->pid;
  if ( pid == 2 && IsEqualGUID(&a1->fmtid, &PKEY_ControlPanel_Category) )
  {
    return 0;
  }
  else if ( pid == 17 && IsEqualGUID(&a1->fmtid, &PKEY_Software_TasksFileUrl) )
  {
    return 1;
  }
  else if ( pid == 5 && IsEqualGUID(&a1->fmtid, &PKEY_Software_AppId) )
  {
    return 2;
  }
  else if ( pid == 3 && IsEqualGUID(&a1->fmtid, &PKEY_ControlPanel_EnableInSafeMode) )
  {
    return 3;
  }
  else
  {
    v2 = -1;
    if ( pid == 18 && IsEqualGUID(&a1->fmtid, &PKEY_ApplicationName.fmtid) )
      v2 += 5;
  }
  return v2;
}
