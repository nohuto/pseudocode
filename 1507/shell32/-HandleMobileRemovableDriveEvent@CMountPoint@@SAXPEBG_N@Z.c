/*
 * XREFs of ?HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z @ 0x18040E254
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1801207D8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149038 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180352A68 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleMobileRemovableDriveEvent(const unsigned __int16 *a1, char a2)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct CMtPtLocal *Local; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( a2 )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveNumberW = PathGetDriveNumberW(a1);
    if ( !CDriveLetterCache::GetLocal((CDriveLetterCache *)(v6 + 264), DriveNumberW) )
      CMtPtLocal::_CreateMtPtLocal(a1);
  }
  else
  {
    v9 = PathGetDriveNumberW(a1);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v11 + 264), v9);
    if ( Local )
    {
      v13 = Global_WindowsStorage_Untyped_MountPoint(v8);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v13 + 264), v9, 0LL);
      CMountPoint::Release(Local);
    }
  }
  *(_BYTE *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1360) = 1;
  v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
}
