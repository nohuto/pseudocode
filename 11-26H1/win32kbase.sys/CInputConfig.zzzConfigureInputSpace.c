/*
 * XREFs of ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 * Callers:
 *     NtConfigureInputSpace
 * Callees:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 */

__int64 __fastcall CInputConfig::zzzConfigureInputSpace(CInputConfig *this, struct CInputSpace *a2)
{
  __int64 UserSessionState; // rsi
  CInputConfig *v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  _ERESOURCE *v8; // rcx
  unsigned int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // r8

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  if ( *((_BYTE *)this + 1504) )
  {
    *((_BYTE *)this + 1504) = 0;
    while ( *(CInputConfig **)this != this )
    {
      CInputConfig::_FreeInputSpace(v5, *(struct _LIST_ENTRY **)this, v6);
    }
  }
  *((_BYTE *)this + 1505) = 1;
  v7 = CInputConfig::_ConfigureInputSpace(this, a2, v6);
  v8 = *(_ERESOURCE **)(UserSessionState + 19832);
  v9 = v7;
  if ( v7 >= 0 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v8);
    CInputConfig::_zzzNotifyExternalComponents(this, v11, v12);
    return 0LL;
  }
  else
  {
    ExReleaseResourceAndLeaveCriticalRegion(v8);
    return v9;
  }
}
