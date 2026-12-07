/*
 * XREFs of DifIsValidTrackingObject
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkLookupItem
 *     DifObjTrkRemoveItem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifIsPluginEnabled
 */

__int64 __fastcall DifIsValidTrackingObject(unsigned int a1, unsigned __int64 a2)
{
  int v2; // r8d
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rax
  _DWORD *v6; // rax

  if ( a2 < 0xFFFF800000000000uLL )
  {
    return 3221225659LL;
  }
  if ( !DifIsPluginEnabled(a1) )
  {
    return 3221225659LL;
  }
  v5 = DifPluginSettings[v4];
  if ( !v5 )
  {
    return 3221225659LL;
  }
  v6 = *(_DWORD **)(v5 + 24);
  if ( !v6 )
  {
    return 3221225659LL;
  }
  if ( *v6 )
  {
    if ( v2 && *v6 != v2 )
    {
      return 3221225659LL;
    }
  }
  else if ( !v2 )
  {
    return 3221225659LL;
  }
  if ( v3 && !(unsigned int)guard_dispatch_icall_no_overrides(v3) )
  {
    return 3221225659LL;
  }
  return DifObjTrkInitialized == 0 ? 0xC00000BB : 0;
}
