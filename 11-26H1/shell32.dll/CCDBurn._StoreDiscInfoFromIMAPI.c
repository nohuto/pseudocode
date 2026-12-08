/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegDuplicateKey
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_Sd
 *     WPP_SF_SDD
 *     WPP_SF_Sdd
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
  DWORD v14; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r9d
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
  LPVOID *ppvd; // [rsp+20h] [rbp-59h]
  DWORD cbData[2]; // [rsp+28h] [rbp-51h]
  DWORD cbDataa[2]; // [rsp+28h] [rbp-51h]
  DWORD cbDatab[2]; // [rsp+28h] [rbp-51h]
  __int64 v36; // [rsp+30h] [rbp-49h]
  int v37; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v38; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v39; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v41; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v42; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v43; // [rsp+64h] [rbp-15h] BYREF
  signed int v44; // [rsp+68h] [rbp-11h] BYREF
  struct IDiscFormat2Data *v45; // [rsp+70h] [rbp-9h] BYREF
  BYTE v46[8]; // [rsp+78h] [rbp-1h] BYREF

  v39 = a4;
  v38 = a6;
  v45 = 0LL;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&v45) >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))v45->lpVtbl->put_Recorder)(
           v45,
           a2);
    if ( v9 >= 0 )
    {
      *(_DWORD *)Data = 0;
      v43 = IMAPI_MEDIA_TYPE_UNKNOWN;
      v10 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _IMAPI_MEDIA_PHYSICAL_TYPE *))v45->lpVtbl->get_CurrentPhysicalMediaType)(
              v45,
              &v43);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v43;
        if ( v43 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
          RegSetValueExW(hKey, L"Media Type", 0, v14, Data, v14);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            cbData[0] = v43;
            LODWORD(ppv) = *(_DWORD *)Data;
            WPP_SF_SDD(WPP_GLOBAL_Control->Logger, 0x31u, v12, L"Media Type", ppv, *(_QWORD *)cbData);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        LODWORD(ppv) = v43;
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0x30u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          v10,
          ppv);
      }
      if ( *a5 )
      {
        v42 = 0;
        v15 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, int *, __int64, __int64))v45->lpVtbl->get_CurrentMediaStatus)(
                v45,
                &v42,
                v12,
                v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v42;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(ppv) = *(_DWORD *)Data;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0x33u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Imapi Media State",
              ppv);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          LODWORD(ppv) = v42;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x32u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            v15,
            ppv);
        }
        if ( a3 )
        {
          goto LABEL_60;
        }
        v44 = 0;
        v18 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, signed int *, __int64, __int64))v45->lpVtbl->get_TotalSectorsOnMedia)(
                v45,
                &v44,
                v16,
                v17);
        v20 = (unsigned int)v18;
        if ( v18 >= 0 )
        {
          *(_QWORD *)v46 = (__int64)v44 << 11;
          RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v46, 8u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            cbDataa[0] = v44;
            LODWORD(ppv) = *(_DWORD *)v46;
            WPP_SF_Sdd(
              WPP_GLOBAL_Control->Logger,
              0x35u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"TotalBytes",
              ppv,
              *(_QWORD *)cbDataa);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          LODWORD(ppv) = v44;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x34u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            v18,
            ppv);
        }
        v41 = 0;
        v21 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, int *, __int64, __int64))v45->lpVtbl->get_FreeSectorsOnMedia)(
                v45,
                &v41,
                v19,
                v20);
        if ( v21 >= 0 )
        {
          *(_QWORD *)v46 = (__int64)v41 << 11;
          RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v46, 8u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            cbDatab[0] = v41;
            LODWORD(ppva) = *(_DWORD *)v46;
            WPP_SF_Sdd(
              WPP_GLOBAL_Control->Logger,
              0x37u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"FreeBytes",
              ppva,
              *(_QWORD *)cbDatab);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          LODWORD(ppv) = v41;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x36u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            v21,
            ppv);
        }
        *(_DWORD *)v46 = 0;
        v37 = 0;
        if ( (int)CCDBurn::_IsMediaBlankFromIMAPI(v45, (int *)v46, &v37) < 0 )
        {
LABEL_60:
          v25 = 1;
        }
        else
        {
          v22 = v37;
          v23 = *(_DWORD *)v46;
          if ( *(_DWORD *)v46 || v37 )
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
          *v38 = v24;
          RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(ppvb) = *(_DWORD *)Data;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0x38u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Blank Disc",
              ppvb);
          }
          if ( !v23
            && !v22
            && (v43 == IMAPI_MEDIA_TYPE_DVDRAM
             || v43 == IMAPI_MEDIA_TYPE_DVDPLUSRW
             || v43 == IMAPI_MEDIA_TYPE_DVDDASHRW
             || v43 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
             || v43 == IMAPI_MEDIA_TYPE_BDRE)
            && (v42 & 0x4000) == 0
            && (v42 & 0xD) != 0 )
          {
            v26 = (unsigned int *)operator new(0x18uLL);
            v27 = (FetchFreeBlocksParams *)v26;
            v38 = v26;
            if ( v26 )
            {
              *(_QWORD *)v26 = 0LL;
              *((_QWORD *)v26 + 1) = 0LL;
              if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v39, v26 + 4) < 0
                || ((int (__fastcall *)(struct IDiscRecorder2 *, char *))a2->lpVtbl->get_ActiveDiscRecorder)(
                     a2,
                     (char *)v27 + 8) < 0
                || SHRegDuplicateKey(hKey, 0x20006u, (HKEY *)v27) < 0
                || (LODWORD(v36) = 8,
                    !(unsigned int)SHQueueUserWorkItem(
                                     (__int64)CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                     (__int64)v27,
                                     0LL,
                                     0LL,
                                     0LL,
                                     0LL,
                                     v36)) )
              {
                FetchFreeBlocksParams::`scalar deleting destructor'(v27);
              }
            }
          }
        }
        v41 = 0;
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation((struct IDiscFormat2 *)v45, a2, &v41) >= 0 )
        {
          *(_DWORD *)Data = v41;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(ppvc) = *(_DWORD *)Data;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0x39u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"IsImapiDataBurnSupported",
              ppvc);
          }
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v41) >= 0 )
        {
          if ( !v41 || (v42 & 0x2000) != 0 )
          {
            v25 = 0;
          }
          *(_DWORD *)Data = v25;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(ppvd) = *(_DWORD *)Data;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0x3Au,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"IsImapiEraseSupported",
              ppvd);
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, v9);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
}
