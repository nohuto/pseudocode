/*
 * XREFs of ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DSA_GetItemPtr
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
      {
        v5 = StringCchCopyW(a3, 0x104uLL, ItemPtr);
      }
    }
  }
  ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
  return v5;
}
