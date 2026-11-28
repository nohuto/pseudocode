/*
 * XREFs of ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803EA1A4
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA640 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1803E9A0C (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder.c)
 */

__int64 __fastcall CControlPanelFolder::_GetAppletPathForTemporaryAppId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  unsigned __int16 *ItemPtr; // rax

  v5 = -2147467259;
  AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
  {
    v9 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
           v7,
           v6,
           v8,
           (unsigned int (__fastcall *)(_QWORD, PVOID, __int64))CControlPanelFolder::s_DSAFindAppId,
           (__int64)a2);
    if ( v9 >= 0 )
    {
      ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v9);
      if ( ItemPtr )
        v5 = StringCchCopyW(a3, 0x104uLL, ItemPtr);
    }
  }
  ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  return v5;
}
