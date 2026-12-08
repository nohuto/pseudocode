/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_CreateEx
 *     DPA_Destroy
 *     DPA_GetPtr
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, __int64 a3)
{
  ULONGLONG v3; // r14
  int v4; // esi
  struct CVolume *v5; // rbx
  CVolume *Ptr; // rdi
  int v7; // r12d
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r13d
  struct _DPA *v12; // r15
  __int64 v13; // r8
  int VolumeFromVOLUMEINFO2; // eax
  HANDLE v15; // rax
  void *v16; // rsi
  BOOL v17; // esi
  int v18; // r13d
  unsigned int v19; // r14d
  unsigned __int16 *v20; // rax
  CMountPoint *v21; // rsi
  __int64 v22; // r8
  unsigned int v23; // eax
  int v24; // esi
  unsigned __int16 *v25; // rax
  CMountPoint *v26; // r14
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v33; // [rsp+30h] [rbp-D0h]
  int v34; // [rsp+34h] [rbp-CCh]
  struct CVolume *v35; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR dwItem1[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszStr2[264]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR pszStr1[264]; // [rsp+690h] [rbp+590h] BYREF

  v3 = (ULONGLONG)a2;
  v37.Ptr = (ULONGLONG)a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_VolumeAddedOrUpdated_Start, a3, 1u, &v36);
  }
  v5 = 0LL;
  Ptr = 0LL;
  v7 = 0;
  v35 = 0LL;
  v36.Ptr = 0LL;
  v34 = 0;
  if ( v4 )
  {
    CMountPoint::_CreateEventForVolumeArrival((struct tagVOLUMEINFO2 *)v3, Name, a3);
  }
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = DPA_CreateEx(4, 0LL);
  v11 = -2147024882;
  v12 = v9;
  v33 = -2147024882;
  if ( v9 )
  {
    v33 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)(v3 + 82), (LPCWSTR **)&v35, v9);
    v11 = v33;
    if ( v33 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2((const struct tagVOLUMEINFO2 *)v3);
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(
                                (struct tagVOLUMEINFO2 *)v3,
                                (struct CVolume **)&v36,
                                v13);
      Ptr = (CVolume *)v36.Ptr;
      v11 = VolumeFromVOLUMEINFO2;
      v33 = VolumeFromVOLUMEINFO2;
    }
    v5 = v35;
  }
  if ( v4 )
  {
    v15 = OpenEventW(0x1F0003u, 0, Name);
    v16 = v15;
    if ( v15 )
    {
      SetEvent(v15);
      CloseHandle(v16);
    }
  }
  if ( v11 >= 0 )
  {
    v17 = 1;
    if ( v5
      && Ptr
      && (int)CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0
      && (int)CVolume::GetLabel(Ptr, pszStr2, 0x104u) >= 0 )
    {
      v17 = StrCmpCW(pszStr1, pszStr2) != 0;
    }
    if ( v12 )
    {
      v18 = *(_DWORD *)v12;
      if ( *(int *)v12 > 0 )
      {
        v19 = 0;
        if ( v17 )
        {
          do
          {
            v20 = (unsigned __int16 *)DPA_GetPtr(v12, v19);
            v21 = (CMountPoint *)v20;
            if ( v20 )
            {
              if ( (int)StringCchCopyW(dwItem1, 0x104uLL, v20 + 26) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, Ptr, v22);
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
                if ( v5 )
                {
                  v23 = *((_DWORD *)Ptr + 12);
                  if ( *((_DWORD *)v5 + 12) != v23 )
                  {
                    v34 = 1;
                    v7 = (v23 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)Ptr + 20) )
                  {
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                  }
                }
              }
              CMountPoint::Release(v21);
            }
            ++v19;
          }
          while ( (int)v19 < v18 );
        }
        else
        {
          v24 = 0;
          do
          {
            v25 = (unsigned __int16 *)DPA_GetPtr(v12, v24);
            v26 = (CMountPoint *)v25;
            if ( v25 )
            {
              if ( (int)StringCchCopyW(dwItem1, 0x104uLL, v25 + 26) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, Ptr, v27);
                if ( v5 )
                {
                  v28 = *((_DWORD *)Ptr + 12);
                  if ( *((_DWORD *)v5 + 12) != v28 )
                  {
                    v34 = 1;
                    v7 = (v28 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)Ptr + 20) )
                  {
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                  }
                }
              }
              CMountPoint::Release(v26);
            }
            ++v24;
          }
          while ( v24 < v18 );
        }
        v3 = v37.Ptr;
      }
      if ( !v5 )
      {
        goto LABEL_46;
      }
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
    {
      CVolume::Release(v5);
    }
LABEL_46:
    CVolume::Release(Ptr);
    v11 = v33;
  }
  v29 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v29 + 56));
  if ( v12 )
  {
    DPA_Destroy(v12);
  }
  if ( v34 )
  {
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)(v3 + 82), v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v30, &Shell32_MountPoint_VolumeAddedOrUpdated_Stop, v31, 1u, &v37);
  }
  return (unsigned int)v11;
}
