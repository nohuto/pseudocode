/*
 * XREFs of ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

__int64 __fastcall CControlPanelFolder::_GetTemporaryAppIdForApplet(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        unsigned __int16 *a3)
{
  signed int FullCPLName; // ebx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  unsigned __int16 *ItemPtr; // rax
  struct _DSA *v11; // rax
  GUID pguid; // [rsp+30h] [rbp-8A8h] BYREF
  unsigned __int16 pitem[521]; // [rsp+40h] [rbp-898h] BYREF
  unsigned __int16 v15[39]; // [rsp+452h] [rbp-486h] BYREF
  unsigned __int16 v16[528]; // [rsp+4A0h] [rbp-438h] BYREF

  FullCPLName = CControlPanelFolder::_GetFullCPLName(a2, 0, v16, 523LL);
  if ( FullCPLName >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( CControlPanelFolder::s_dsaTemporaryAppId )
    {
      v9 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
             v7,
             v6,
             v8,
             (unsigned int (__fastcall *)(_QWORD, PVOID, __int64))CControlPanelFolder::s_DSAFindAppletPath,
             (__int64)v16);
      if ( v9 >= 0 )
      {
        ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v9);
        if ( ItemPtr )
        {
          FullCPLName = StringCchCopyW(a3, 0x27uLL, ItemPtr + 521);
          v5 = 1;
        }
        else
        {
          FullCPLName = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( !v5 && FullCPLName >= 0 )
    {
      memset_0(pitem, 0, 0x460uLL);
      FullCPLName = StringCchCopyW(pitem, 0x209uLL, v16);
      if ( FullCPLName >= 0 )
      {
        pguid = 0LL;
        FullCPLName = CoCreateGuid(&pguid);
        if ( FullCPLName >= 0 )
        {
          FullCPLName = SHStringFromGUIDW((__int64)&pguid, (__int64)v15, 39LL);
          if ( FullCPLName >= 0 )
          {
            AcquireSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            v11 = CControlPanelFolder::s_dsaTemporaryAppId;
            if ( CControlPanelFolder::s_dsaTemporaryAppId
              || (v11 = DSA_Create(1120, 4),
                  CControlPanelFolder::s_dsaTemporaryAppId = v11,
                  FullCPLName = v11 == 0LL ? 0x8007000E : 0,
                  v11) )
            {
              FullCPLName = 0;
              if ( DSA_InsertItem(v11, 0x7FFFFFFF, pitem) == -1 )
              {
                FullCPLName = -2147024882;
              }
            }
            ReleaseSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            if ( FullCPLName >= 0 )
            {
              return (unsigned int)StringCchCopyW(a3, 0x27uLL, v15);
            }
          }
        }
      }
    }
  }
  return (unsigned int)FullCPLName;
}
