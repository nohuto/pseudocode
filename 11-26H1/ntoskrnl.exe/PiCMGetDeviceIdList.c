/*
 * XREFs of PiCMGetDeviceIdList
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceRelationsList
 *     _CmGetMatchingFilteredDeviceList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureDeviceListInputData
 *     PiCMConvertDeviceListFilters
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PiCMGetDeviceIdList(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  int v10; // r14d
  _WORD *Pool2; // rdi
  const WCHAR *v12; // r12
  int v13; // r15d
  unsigned int v14; // esi
  unsigned int v15; // r10d
  int DeviceRelationsList; // ebx
  int v17; // r10d
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rcx
  __int64 (__fastcall *v21)(); // r9
  bool v22; // sf
  unsigned int v23; // edx
  int v24; // eax
  const wchar_t *v26; // rcx
  unsigned int v27; // [rsp+50h] [rbp-39h] BYREF
  int v28; // [rsp+54h] [rbp-35h] BYREF
  __int128 v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-19h] BYREF

  v30 = 0LL;
  v27 = 0;
  v28 = 0;
  *(_OWORD *)&SubjectContext.ClientToken = 0LL;
  *a6 = 0;
  *(_OWORD *)&SubjectContext.PrimaryToken = 0LL;
  v29 = 0LL;
  v8 = PiCMCaptureDeviceListInputData(a1, a2, a5, (__int64)&v29);
  if ( v8 < 0 )
  {
    goto LABEL_24;
  }
  v10 = DWORD1(v29);
  Pool2 = 0LL;
  v12 = (const WCHAR *)*((_QWORD *)&v29 + 1);
  if ( (byte_140EF466B & 4) != 0 )
  {
    if ( WORD2(v29) )
    {
      switch ( WORD2(v29) )
      {
        case 1u:
          v26 = L"Enum";
          break;
        case 2u:
          v26 = L"Service";
          break;
        case 4u:
          v26 = L"EjectRelations";
          break;
        case 8u:
          v26 = L"RemovalRelations";
          break;
        case 0x10u:
          v26 = L"PowerRelations";
          break;
        case 0x20u:
          v26 = L"BusRelations";
          break;
        case 0x40u:
          v26 = L"TransportRelations";
          break;
        case 0x80u:
          v26 = L"Class";
          break;
        default:
          v26 = L"Unknown";
          break;
      }
    }
    else
    {
      v26 = L"None";
    }
    McTemplateK0zzd_EtwWriteTransfer(
      (__int64)v26,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_CfgMgr_DeviceList_Start,
      v9,
      *((const wchar_t **)&v29 + 1),
      v26,
      (DWORD1(v29) & 0x10000) != 0);
  }
  if ( !a3 || a4 < 0x14 )
  {
    goto LABEL_59;
  }
  v13 = v10 & 0x20000;
  if ( (v10 & 0x20000) != 0 && !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
  {
    DeviceRelationsList = -1073741790;
    goto LABEL_30;
  }
  v14 = 0;
  if ( a4 - 20 >= 2 )
  {
    v14 = a4 - 20;
  }
  if ( v14 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, '4pnP');
    if ( !Pool2 )
    {
      DeviceRelationsList = -1073741670;
      goto LABEL_30;
    }
    v15 = v14 >> 1;
  }
  else
  {
    v15 = 0;
  }
  v27 = v15;
  DeviceRelationsList = PiCMConvertDeviceListFilters(v10, &v28);
  if ( DeviceRelationsList < 0 )
  {
    goto LABEL_30;
  }
  v18 = (unsigned int)(unsigned __int16)v10 - 4;
  if ( (unsigned int)v18 <= 0x3C )
  {
    v19 = 0x1000000010001011LL;
    if ( _bittest64(&v19, v18) )
    {
      if ( v12 )
      {
        DeviceRelationsList = CmGetDeviceRelationsList(
                                *(__int64 *)&PiPnpRtlCtx,
                                v12,
                                v28 & 0xFFFFFEFF,
                                (__int64)Pool2,
                                v17,
                                (__int64)&v27);
        v22 = DeviceRelationsList < 0;
        goto LABEL_19;
      }
LABEL_59:
      DeviceRelationsList = -1073741811;
      goto LABEL_30;
    }
  }
  SeCaptureSubjectContext(&SubjectContext);
  p_SubjectContext = &SubjectContext;
  if ( v13 )
  {
    p_SubjectContext = 0LL;
  }
  v21 = 0LL;
  if ( !v13 )
  {
    v21 = (__int64 (__fastcall *)())PiCMMandatoryFilterCallback;
  }
  DeviceRelationsList = CmGetMatchingFilteredDeviceList(
                          *(__int64 *)&PiPnpRtlCtx,
                          v12,
                          v28,
                          v21,
                          p_SubjectContext,
                          Pool2,
                          v27,
                          &v27);
  SeReleaseSubjectContext(&SubjectContext);
  v22 = DeviceRelationsList < 0;
LABEL_19:
  if ( !v22 )
  {
    v23 = v27;
    if ( v27 )
    {
LABEL_21:
      v24 = PiCMReturnBufferResultData(DeviceRelationsList, 2 * v23, 0, Pool2, 2 * v23, SHIDWORD(v30), a3, a4, a6);
      goto LABEL_22;
    }
    v27 = 1;
    if ( v14 >= 2 )
    {
      *Pool2 = 0;
      v23 = v27;
      goto LABEL_21;
    }
    DeviceRelationsList = -1073741789;
  }
LABEL_30:
  v24 = PiCMReturnBufferResultData(DeviceRelationsList, 2 * v27, 0, 0LL, 0, SHIDWORD(v30), a3, a4, a6);
LABEL_22:
  v8 = v24;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_24:
  if ( *((_QWORD *)&v29 + 1) )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, *((void **)&v29 + 1));
  }
  if ( (byte_140EF466B & 4) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(v7, (const EVENT_DESCRIPTOR *)KMPnPEvt_CfgMgr_DeviceList_Stop, v9, v8);
  }
  return (unsigned int)v8;
}
