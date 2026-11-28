/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805A56DC
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805AB020 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800D6910 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180171FF8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1805A58EC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  struct CVolume *v8; // rsi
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
  _BYTE v28[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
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
        if ( *((struct CVolume **)Local + 72) == v8 )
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
          if ( *((struct CVolume **)Ptr + 72) == v8 )
          {
            v22 = Global_WindowsStorage_Untyped_MountPoint(v16);
            DPA_DeletePtr(*(HDPA *)(v22 + 240), j);
            if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v21) == -1 )
              CMountPoint::Release(v21);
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
    McGenEventWrite_EventWriteTransfer(
      v25,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop,
      v26,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  return 0LL;
}
