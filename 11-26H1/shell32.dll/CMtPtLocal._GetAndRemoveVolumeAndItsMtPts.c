/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     __security_check_cookie
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, LPCWSTR **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  LPCWSTR *v8; // rsi
  signed int i; // ebx
  __int64 v10; // rax
  struct CMtPtLocal *Local; // rax
  struct CMtPtLocal *v12; // rdi
  __int64 v13; // rax
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  int *v16; // rcx
  int v17; // ebp
  int j; // edi
  __int64 v19; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v21; // rbx
  __int64 v22; // rax
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      (__int64)a3,
      1u,
      &v28);
  }
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v6 + 7);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( v8 )
  {
    for ( i = 0; i < 26; ++i )
    {
      v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
      Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v10 + 264), i);
      v12 = Local;
      if ( Local )
      {
        if ( *((LPCWSTR **)Local + 72) == v8 )
        {
          v13 = Global_WindowsStorage_Untyped_MountPoint(v7);
          CDriveLetterCache::SetLocal((CDriveLetterCache *)(v13 + 264), i, 0LL);
          DPA_InsertPtr(a3, 0x7FFFFFFF, v12);
          break;
        }
        CMountPoint::Release(Local);
      }
    }
    v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    CCritSecDelayInitBase::Enter(v14);
    v16 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
    if ( v16 )
    {
      v17 = *v16;
      for ( j = 0; j < v17; ++j )
      {
        v19 = Global_WindowsStorage_Untyped_MountPoint(v16);
        Ptr = (CMountPoint *)DPA_GetPtr(*(HDPA *)(v19 + 240), j);
        v21 = Ptr;
        if ( Ptr )
        {
          if ( *((LPCWSTR **)Ptr + 72) == v8 )
          {
            v22 = Global_WindowsStorage_Untyped_MountPoint(v16);
            DPA_DeletePtr(*(HDPA *)(v22 + 240), j);
            if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v21) == -1 )
            {
              CMountPoint::Release(v21);
            }
          }
        }
      }
    }
    v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
    LeaveCriticalSection(v23);
  }
  *a2 = v8;
  v24 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v25, &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop, v26, 1u, &v28);
  }
  return 0LL;
}
