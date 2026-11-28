/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     SHRegDuplicateKey @ 0x180198EFC (SHRegDuplicateKey.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1802C1D2C (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x1802C43D8 (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1802C91B4 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1802CD090 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1802CD160 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     WPP_SF_SDD @ 0x1802D1604 (WPP_SF_SDD.c)
 *     WPP_SF_Sdd @ 0x1802D1818 (WPP_SF_Sdd_ea_1802D1818.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCDBurn::_StoreDiscInfoFromIMAPI(
        HKEY hKey,
        struct IDiscRecorder2 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        unsigned int *a6)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  _IMAPI_MEDIA_PHYSICAL_TYPE v13; // ecx
  DWORD cbData; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // ebx
  int v23; // r14d
  int v24; // eax
  int v25; // r15d
  unsigned int *v26; // rax
  FetchFreeBlocksParams *v27; // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-59h]
  LPVOID *ppva; // [rsp+20h] [rbp-59h]
  LPVOID *ppvb; // [rsp+20h] [rbp-59h]
  LPVOID *ppvc; // [rsp+20h] [rbp-59h]
  int v32; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v33; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v34; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v36; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v37; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v38; // [rsp+64h] [rbp-15h] BYREF
  int v39; // [rsp+68h] [rbp-11h] BYREF
  struct IDiscFormat2Data *v40; // [rsp+70h] [rbp-9h] BYREF
  BYTE v41[8]; // [rsp+78h] [rbp-1h] BYREF

  v34 = a4;
  v33 = a6;
  v40 = 0LL;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&v40) >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))v40->lpVtbl->put_Recorder)(
           v40,
           a2);
    if ( v9 >= 0 )
    {
      *(_DWORD *)Data = 0;
      v38 = IMAPI_MEDIA_TYPE_UNKNOWN;
      v10 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _IMAPI_MEDIA_PHYSICAL_TYPE *))v40->lpVtbl->get_CurrentPhysicalMediaType)(
              v40,
              &v38);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v38;
        if ( v38 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, v12, (unsigned int)L"Media Type", Data[0], v38);
        }
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          48LL,
          &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)v10,
          v38);
      }
      if ( *a5 )
      {
        v37 = 0;
        v15 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, int *, __int64, __int64))v40->lpVtbl->get_CurrentMediaStatus)(
                v40,
                &v37,
                v12,
                v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v37;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            LODWORD(ppv) = *(_DWORD *)Data;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x33u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Imapi Media State",
              ppv);
          }
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            50LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v15,
            v37);
        }
        if ( a3 )
          goto LABEL_60;
        v39 = 0;
        v18 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, int *, __int64, __int64))v40->lpVtbl->get_TotalSectorsOnMedia)(
                v40,
                &v39,
                v16,
                v17);
        v20 = (unsigned int)v18;
        if ( v18 >= 0 )
        {
          *(_QWORD *)v41 = (__int64)v39 << 11;
          RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v41, 8u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              53,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"TotalBytes",
              v41[0],
              v39);
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            52LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v18,
            v39);
        }
        v36 = 0;
        v21 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, int *, __int64, __int64))v40->lpVtbl->get_FreeSectorsOnMedia)(
                v40,
                &v36,
                v19,
                v20);
        if ( v21 >= 0 )
        {
          *(_QWORD *)v41 = (__int64)v36 << 11;
          RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v41, 8u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              55,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"FreeBytes",
              v41[0],
              v36);
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            54LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v21,
            v36);
        }
        *(_DWORD *)v41 = 0;
        v32 = 0;
        if ( (int)CCDBurn::_IsMediaBlankFromIMAPI(v40, (int *)v41, &v32) < 0 )
        {
LABEL_60:
          v25 = 1;
        }
        else
        {
          v22 = v32;
          v23 = *(_DWORD *)v41;
          if ( *(_DWORD *)v41 || v32 )
          {
            v25 = 1;
            v24 = 1;
          }
          else
          {
            v24 = 0;
            v25 = 1;
          }
          *(_DWORD *)Data = v24;
          *v33 = v24;
          RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            LODWORD(ppva) = *(_DWORD *)Data;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x38u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Blank Disc",
              ppva);
          }
          if ( !v23
            && !v22
            && (v38 == IMAPI_MEDIA_TYPE_DVDRAM
             || v38 == IMAPI_MEDIA_TYPE_DVDPLUSRW
             || v38 == IMAPI_MEDIA_TYPE_DVDDASHRW
             || v38 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
             || v38 == IMAPI_MEDIA_TYPE_BDRE)
            && (v37 & 0x4000) == 0
            && (v37 & 0xD) != 0 )
          {
            v26 = (unsigned int *)operator new(0x18uLL);
            v27 = (FetchFreeBlocksParams *)v26;
            v33 = v26;
            if ( v26 )
            {
              *(_QWORD *)v26 = 0LL;
              *((_QWORD *)v26 + 1) = 0LL;
              if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v34, v26 + 4) < 0
                || ((int (__fastcall *)(struct IDiscRecorder2 *, char *))a2->lpVtbl->get_ActiveDiscRecorder)(
                     a2,
                     (char *)v27 + 8) < 0
                || SHRegDuplicateKey(hKey, 0x20006u, (HKEY *)v27) < 0
                || !(unsigned int)SHQueueUserWorkItem(
                                    CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                    v27,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL,
                                    8) )
              {
                FetchFreeBlocksParams::`scalar deleting destructor'(v27);
              }
            }
          }
        }
        v36 = 0;
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation((struct IDiscFormat2 *)v40, a2, &v36) >= 0 )
        {
          *(_DWORD *)Data = v36;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            LODWORD(ppvb) = *(_DWORD *)Data;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x39u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"IsImapiDataBurnSupported",
              ppvb);
          }
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v36) >= 0 )
        {
          if ( !v36 || (v37 & 0x2000) != 0 )
            v25 = 0;
          *(_DWORD *)Data = v25;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            LODWORD(ppvc) = *(_DWORD *)Data;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x3Au,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"IsImapiEraseSupported",
              ppvc);
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v9);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
}
