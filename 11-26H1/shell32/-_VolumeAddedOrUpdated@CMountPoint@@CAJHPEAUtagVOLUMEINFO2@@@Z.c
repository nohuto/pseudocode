/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805AB020
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805AA410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800D6568 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     DPA_CreateEx @ 0x180148EC4 (DPA_CreateEx.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1805A5450 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805A56DC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805A671C (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805AA1F4 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805AA8C8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, __int64 a3)
{
  struct tagVOLUMEINFO2 *v3; // r14
  int v4; // esi
  struct CVolume *v5; // rbx
  struct CVolume *v6; // rdi
  int v7; // r12d
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // r13d
  struct _DPA *v13; // r15
  __int64 v14; // r8
  int VolumeFromVOLUMEINFO2; // eax
  HANDLE v16; // rax
  void *v17; // rsi
  BOOL v18; // esi
  int v19; // r13d
  unsigned int v20; // r14d
  unsigned __int16 *Ptr; // rax
  CMountPoint *v22; // rsi
  __int64 v23; // r8
  unsigned int v24; // eax
  int v25; // esi
  unsigned __int16 *v26; // rax
  CMountPoint *v27; // r14
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  int v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+34h] [rbp-CCh]
  struct CVolume *v36; // [rsp+38h] [rbp-C8h] BYREF
  struct CVolume *v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct tagVOLUMEINFO2 *v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 dwItem1[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszStr2[264]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR pszStr1[264]; // [rsp+690h] [rbp+590h] BYREF

  v3 = a2;
  v38 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v36 = 0LL;
  v37[0] = 0LL;
  v35 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = DPA_CreateEx(4, 0LL);
  v12 = -2147024882;
  v13 = v9;
  v34 = -2147024882;
  if ( v9 )
  {
    v34 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v36, v9);
    v12 = v34;
    if ( v34 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, v37, v14);
      v6 = v37[0];
      v12 = VolumeFromVOLUMEINFO2;
      v34 = VolumeFromVOLUMEINFO2;
    }
    v5 = v36;
  }
  if ( v4 )
  {
    v16 = OpenEventW(0x1F0003u, 0, Name);
    v17 = v16;
    if ( v16 )
    {
      SetEvent(v16);
      CloseHandle(v17);
    }
  }
  if ( v12 >= 0 )
  {
    v18 = 1;
    if ( v5
      && v6
      && (int)CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0
      && (int)CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
    {
      v18 = StrCmpCW(pszStr1, pszStr2) != 0;
    }
    if ( v13 )
    {
      v19 = *(_DWORD *)v13;
      if ( *(int *)v13 > 0 )
      {
        v20 = 0;
        if ( v18 )
        {
          do
          {
            Ptr = (unsigned __int16 *)DPA_GetPtr(v13, v20);
            v22 = (CMountPoint *)Ptr;
            if ( Ptr )
            {
              if ( (int)StringCchCopyW(dwItem1, 0x104uLL, Ptr + 26) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v23);
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
                if ( v5 )
                {
                  v24 = *((_DWORD *)v6 + 12);
                  if ( *((_DWORD *)v5 + 12) != v24 )
                  {
                    v35 = 1;
                    v7 = (v24 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                }
              }
              CMountPoint::Release(v22);
            }
            ++v20;
          }
          while ( (int)v20 < v19 );
        }
        else
        {
          v25 = 0;
          do
          {
            v26 = (unsigned __int16 *)DPA_GetPtr(v13, v25);
            v27 = (CMountPoint *)v26;
            if ( v26 )
            {
              if ( (int)StringCchCopyW(dwItem1, 0x104uLL, v26 + 26) >= 0 )
              {
                CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v28);
                if ( v5 )
                {
                  v29 = *((_DWORD *)v6 + 12);
                  if ( *((_DWORD *)v5 + 12) != v29 )
                  {
                    v35 = 1;
                    v7 = (v29 >> 28) & 1;
                  }
                  if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                    SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
                }
              }
              CMountPoint::Release(v27);
            }
            ++v25;
          }
          while ( v25 < v19 );
        }
        v3 = v38;
      }
      if ( !v5 )
        goto LABEL_46;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5, v10);
LABEL_46:
    CVolume::Release(v6, v10);
    v12 = v34;
  }
  v30 = Global_WindowsStorage_Untyped_MountPoint(v11);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
  if ( v13 )
    DPA_Destroy(v13);
  if ( v35 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v31,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Stop,
      v32,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v38);
  return (unsigned int)v12;
}
