/*
 * XREFs of rimInUserCritCreatePointerDeviceInfo
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 * Callees:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     HMValidateSharedHandleNoRip
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetMonitorPhysicalSize
 *     RIMGetQDCActivePathsData
 *     RIMReadDigitizerToMonitorMappings
 *     RIMSetDeviceOutputConfig
 */

__int64 __fastcall rimInUserCritCreatePointerDeviceInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned int *v7; // rbp
  __int64 v8; // r8
  int v9; // eax
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v15[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  v3 = *(_QWORD *)(a2 + 480);
  v14 = 0LL;
  v5 = 0;
  v7 = RIMGetQDCActivePathsData((unsigned int *)&v14, a2, a3);
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 != 7 && v9 != 6 )
  {
    LODWORD(v16) = 0;
    *(_DWORD *)(a2 + 1352) = 1;
    RIMReadDigitizerToMonitorMappings((const UNICODE_STRING *)a2, a2 + 1352);
    rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v7, (__int64)&v16);
  }
  if ( *(_DWORD *)(v3 + 148) - *(_DWORD *)(v3 + 140) <= 1 || *(_DWORD *)(v3 + 152) - *(_DWORD *)(v3 + 144) <= 1 )
  {
    v11 = HMValidateSharedHandleNoRip(*(_QWORD *)(a2 + 1360), v6, v8);
    *(_OWORD *)(v3 + 140) = *(_OWORD *)RIMGetMonitorPhysicalSize((__int64)v15, v11, v12);
  }
  RIMSetDeviceOutputConfig((struct RIMDEV *)a2, (struct tagHID_POINTER_DEVICE_INFO *)v3, 0LL, (__int64)v7);
  if ( *(_DWORD *)(v3 + 24) == 7 )
  {
    v13 = CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)v3);
    if ( v13 < 0 )
    {
      v13 = -1073741668;
    }
    v5 = v13;
  }
  RIMFreeQDCActivePathsData((__int64)v7);
  return v5;
}
