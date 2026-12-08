/*
 * XREFs of _DestroyMenu
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     MNFreeItem
 *     NtUserDestroyMenu
 *     xxxCreateWindowEx
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 *     xxxSetSystemMenu
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     MNFreeItem
 */

__int64 __fastcall DestroyMenu(struct _HEAD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rsi
  int i; // edi
  __int64 v5; // rdx
  __int64 v6; // rdi
  bool v7; // zf
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v12, a1);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v3 = (_QWORD *)*((_QWORD *)a1 + 11);
    for ( i = *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL); i; --i )
    {
      MNFreeItem((__int64)a1, v3, 1);
      v3 += 12;
    }
    if ( *((_QWORD *)a1 + 11) )
    {
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 12));
      Win32FreePool(*((void **)a1 + 11));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 32LL) = 0LL;
      *((_QWORD *)a1 + 11) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL) = 0;
    }
    v5 = *((_QWORD *)a1 + 3);
    v13 = 0LL;
    LockObjectAssignment((__int64)&v13, v5);
    HMAssignmentUnlock((__int64)a1 + 80);
    v6 = *((_QWORD *)a1 + 19);
    v7 = *(_DWORD *)(v6 + 8) == 0;
    *(_QWORD *)v6 = 0LL;
    *(_BYTE *)(v6 + 12) = 1;
    if ( v7 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v6);
    }
    HMFreeObject((__int64)a1);
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&v13);
    if ( v12 )
    {
      *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20936) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v12, v2);
  }
  return 1LL;
}
