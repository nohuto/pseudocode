/*
 * XREFs of MNSetTimerToCloseHierarchy
 * Callers:
 *     xxxMNSelectItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     InternalSetTimer
 *     safe_cast_fnid_to_PMENUWND
 */

__int64 __fastcall MNSetTimerToCloseHierarchy(_DWORD ***a1)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v10, 0LL);
  v2 = 0;
  v3 = **a1;
  if ( (*v3 & 0x20) != 0 )
  {
    v3 = **a1;
    if ( (*v3 & 0x4000) != 0 )
    {
      goto LABEL_8;
    }
    v4 = safe_cast_fnid_to_PMENUWND(*((_QWORD *)**a1 + 3));
    if ( v4 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(v10, *(_QWORD *)(v4 + 8));
      if ( *(_QWORD *)v10[0] )
      {
        UserSessionState = W32GetUserSessionState(v5, v3, v6, v7);
        if ( !InternalSetTimer(*((_QWORD *)**a1 + 2), 0xFFFFLL, *(unsigned int *)(UserSessionState + 67160), 0LL, 0, 16) )
        {
          v2 = -1;
          goto LABEL_9;
        }
        ***a1 |= 0x4000u;
        **(_DWORD **)v10[0] |= 0x1000u;
LABEL_8:
        v2 = 1;
      }
    }
  }
LABEL_9:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v10, (__int64)v3);
  return v2;
}
