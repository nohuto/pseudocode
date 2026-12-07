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
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rsi
  int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rdi
  bool v9; // zf
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v17, a1);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v5 = (_QWORD *)*((_QWORD *)a1 + 11);
    for ( i = *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL); i; --i )
    {
      MNFreeItem((__int64)a1, v5, 1);
      v5 += 12;
    }
    if ( *((_QWORD *)a1 + 11) )
    {
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 12));
      Win32FreePool(*((void **)a1 + 11));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 32LL) = 0LL;
      *((_QWORD *)a1 + 11) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL) = 0;
    }
    v7 = *((_QWORD *)a1 + 3);
    v18 = 0LL;
    LockObjectAssignment((__int64)&v18, v7);
    HMAssignmentUnlock((__int64)a1 + 80);
    v8 = *((_QWORD *)a1 + 19);
    v9 = *(_DWORD *)(v8 + 8) == 0;
    *(_QWORD *)v8 = 0LL;
    *(_BYTE *)(v8 + 12) = 1;
    if ( v9 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v8);
    }
    HMFreeObject((__int64)a1);
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&v18, v11);
    if ( v17 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 20936) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v17, v2, v3, v4);
  }
  return 1LL;
}
