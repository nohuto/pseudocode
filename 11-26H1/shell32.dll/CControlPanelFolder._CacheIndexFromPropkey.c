/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CControlPanelFolder::_CacheIndexFromPropkey(struct _tagpropertykey *a1)
{
  DWORD pid; // r9d
  unsigned int v2; // r8d

  pid = a1->pid;
  if ( pid == PKEY_ControlPanel_Category.pid && IsEqualGUID(a1, &PKEY_ControlPanel_Category) )
  {
    return 0;
  }
  else if ( pid == PKEY_Software_TasksFileUrl.pid && IsEqualGUID(a1, &PKEY_Software_TasksFileUrl) )
  {
    return 1;
  }
  else if ( pid == PKEY_Software_AppId.pid && IsEqualGUID(a1, &PKEY_Software_AppId) )
  {
    return 2;
  }
  else if ( pid == 3 && IsEqualGUID(a1, PKEY_ControlPanel_EnableInSafeMode) )
  {
    return 3;
  }
  else
  {
    v2 = -1;
    if ( pid == 18 && IsEqualGUID(a1, &PKEY_ApplicationName) )
    {
      v2 += 5;
    }
  }
  return v2;
}
