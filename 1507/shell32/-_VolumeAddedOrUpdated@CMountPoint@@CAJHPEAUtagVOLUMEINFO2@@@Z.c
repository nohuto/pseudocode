/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1801495B4
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800B75C0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1801480B0 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180148930 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180148D30 (-GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180149154 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x18014994C (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x180149AC4 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x18040F1B0 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, unsigned int a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  struct CVolume *v6; // rdi
  int v7; // r12d
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  struct _DPA *v12; // r14
  int v13; // eax
  BOOL v14; // esi
  __int64 v15; // r13
  struct CVolume *v16; // r15
  INT_PTR v17; // rsi
  CMtPtLocal *Ptr; // rax
  CMountPoint *v19; // r12
  unsigned int v20; // eax
  __int64 v21; // rax
  HANDLE v23; // rax
  void *v24; // rsi
  int v25; // [rsp+28h] [rbp-E0h]
  int v26; // [rsp+2Ch] [rbp-DCh]
  int v27; // [rsp+30h] [rbp-D8h]
  struct CVolume *v28; // [rsp+38h] [rbp-D0h] BYREF
  struct CVolume *v29; // [rsp+40h] [rbp-C8h] BYREF
  struct tagVOLUMEINFO2 *v30; // [rsp+48h] [rbp-C0h]
  WCHAR dwItem1[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszStr2[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR Name[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR pszStr1[264]; // [rsp+688h] [rbp+580h] BYREF

  v3 = a2;
  v30 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_VolumeAddedOrUpdated_Start);
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0;
  v7 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v26 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = g_pfn_DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v25 = -2147024882;
  if ( v9 )
  {
    v25 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 39, &v29, v9);
    v11 = v25;
    if ( v25 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      v13 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, &v28);
      v6 = v28;
      v11 = v13;
      v25 = v13;
    }
    v5 = v29;
  }
  if ( v4 )
  {
    v23 = OpenEventW(0x1F0003u, 0, Name);
    v24 = v23;
    if ( v23 )
    {
      SetEvent(v23);
      CloseHandle(v24);
    }
  }
  if ( v11 >= 0 )
  {
    v14 = 1;
    if ( v5 && v6 && CVolume::GetLabel(v5, pszStr1, 0x104u) >= 0 && CVolume::GetLabel(v6, pszStr2, 0x104u) >= 0 )
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v15 = *(unsigned int *)v12;
        v16 = (struct CVolume *)v14;
        v17 = 0LL;
        v28 = v16;
        do
        {
          Ptr = (CMtPtLocal *)g_pfn_DPA_GetPtr(v12, v17);
          v19 = Ptr;
          if ( Ptr )
          {
            if ( (int)CMtPtLocal::GetMountPointName(Ptr, (char *)dwItem1) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6);
              if ( v16 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v20 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v20 )
                {
                  v27 = 1;
                  v26 = (v20 >> 28) & 1;
                  v16 = v28;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v19);
          }
          ++v17;
          --v15;
        }
        while ( v15 );
        v11 = v25;
        v3 = v30;
        v7 = v26;
      }
      if ( !v5 )
        goto LABEL_35;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 32), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5);
LABEL_35:
    CVolume::Release(v6);
  }
  v21 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( v27 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 39, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_VolumeAddedOrUpdated_Stop);
  return (unsigned int)v11;
}
