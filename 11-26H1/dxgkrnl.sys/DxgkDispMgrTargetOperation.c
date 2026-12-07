/*
 * XREFs of DxgkDispMgrTargetOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CreateSourceObject@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAU_OBJECT_ATTRIBUTES@@KPEAPEAX@Z
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     ?RegisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 *     ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     DpiPanelBufferingSetAutomaticPolicy
 *     DpiPanelBufferingSetOverrideState
 *     DxgkLogInternalTriageEvent
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkDispMgrTargetOperation(volatile void *Source)
{
  int OwnedSourceAndPixelFormatFromTarget; // ebx
  __int64 v3; // r9
  DXGDISPLAYMANAGEROBJECT *v4; // r10
  int v5; // eax
  DxgkCompositionObject **v6; // rax
  __int64 v7; // r10
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  void **v11; // rcx
  int v13; // eax
  PVOID Object; // [rsp+50h] [rbp-88h] BYREF
  PVOID v15[2]; // [rsp+58h] [rbp-80h] BYREF
  HANDLE Handle[2]; // [rsp+68h] [rbp-70h] BYREF
  struct _LUID v17[2]; // [rsp+78h] [rbp-60h] BYREF
  __int128 v18; // [rsp+88h] [rbp-50h]
  HANDLE v19; // [rsp+98h] [rbp-40h] BYREF
  _BYTE v20[56]; // [rsp+A0h] [rbp-38h] BYREF
  PVOID v21; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF
  int v23; // [rsp+F8h] [rbp+20h] BYREF

  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)&v17[0].LowPart = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  RtlCopyFromUser(Handle, Source, 0x38uLL);
  Object = 0LL;
  OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                          Handle[1],
                                          0x20000u,
                                          g_pDxgkDisplayManagerObjectType,
                                          1,
                                          'KgxD',
                                          &Object,
                                          0LL);
  if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
  {
    v4 = *(DXGDISPLAYMANAGEROBJECT **)Object;
    if ( !*(_QWORD *)Object )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1145;
LABEL_54:
      OwnedSourceAndPixelFormatFromTarget = -1073741811;
      goto LABEL_55;
    }
    if ( LODWORD(Handle[0]) == 1 )
    {
      v13 = DXGDISPLAYMANAGEROBJECT::AcquireTargetOwnership((struct _LUID)v4, v17[0], v17[1].LowPart, v3, v18);
    }
    else
    {
      if ( LODWORD(Handle[0]) != 2 )
      {
        if ( LODWORD(Handle[0]) == 3 )
        {
          v21 = 0LL;
          OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                                  (HANDLE)v18,
                                                  0x20000u,
                                                  g_pDxgkDisplayManagerObjectType,
                                                  1,
                                                  'KgxD',
                                                  &v21,
                                                  0LL);
          if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
          {
            if ( !*(_QWORD *)v21 )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1168;
              NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v21);
              goto LABEL_54;
            }
            OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::TransferTargetOwnership(
                                                    *(DXGDISPLAYMANAGEROBJECT **)Object,
                                                    v17[0],
                                                    v17[1].LowPart,
                                                    *(struct DXGDISPLAYMANAGEROBJECT **)v21);
          }
          else
          {
            WdLogSingleEntry1(3LL, (__int64)Handle[1]);
            WdLogGlobalForLineNumber = 1163;
          }
          v11 = &v21;
        }
        else
        {
          if ( LODWORD(Handle[0]) != 4 )
          {
            if ( LODWORD(Handle[0]) != 5 )
            {
              if ( LODWORD(Handle[0]) == 6 )
              {
                if ( !(unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
                {
                  goto LABEL_54;
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(&v21);
                wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
                  (DxgkCompositionObject **)&v21,
                  0LL);
                OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                                        *((HANDLE *)&v18 + 1),
                                                        2u,
                                                        (POBJECT_TYPE)ExEventObjectType,
                                                        1,
                                                        'KgxD',
                                                        &v21,
                                                        0LL);
                if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
                {
                  v6 = (DxgkCompositionObject **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(
                                                   &v22,
                                                   &v21);
                  v5 = DXGDISPLAYMANAGEROBJECT::RegisterPresentCompleteEvent(v7, *(_QWORD *)v17, v17[1].LowPart, v6);
                  goto LABEL_19;
                }
              }
              else
              {
                if ( LODWORD(Handle[0]) != 7
                  || !(unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
                {
                  goto LABEL_54;
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(&v21);
                wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
                  (DxgkCompositionObject **)&v21,
                  0LL);
                OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                                        *((HANDLE *)&v18 + 1),
                                                        0,
                                                        (POBJECT_TYPE)ExEventObjectType,
                                                        1,
                                                        'KgxD',
                                                        &v21,
                                                        0LL);
                if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
                {
                  v5 = DXGDISPLAYMANAGEROBJECT::UnregisterPresentCompleteEvent(
                         *(_QWORD *)Object,
                         *(_QWORD *)v17,
                         v17[1].LowPart,
                         (__int64 *)&v21);
LABEL_19:
                  OwnedSourceAndPixelFormatFromTarget = v5;
                }
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>((DxgkCompositionObject **)&v21);
              goto LABEL_55;
            }
            if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_54;
            }
            if ( (v18 & 1) != 0 )
            {
              goto LABEL_62;
            }
            if ( !__CFSHR__(v18, 4) )
            {
              WdLogSingleEntry0(3 - (unsigned int)(v18 & 1));
              WdLogGlobalForLineNumber = 1233;
              goto LABEL_54;
            }
            if ( (v18 & 1) != 0 )
            {
LABEL_62:
              if ( __CFSHR__(v18, 4) )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 1241;
                goto LABEL_54;
              }
            }
            v15[0] = 0LL;
            if ( !DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v15, v17) )
            {
              OwnedSourceAndPixelFormatFromTarget = -1073741811;
              WdLogSingleEntry3(3LL, v17[0].LowPart, v17[0].HighPart, -1073741811LL);
              WdLogGlobalForLineNumber = 1249;
LABEL_29:
              DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v15, 0LL);
              goto LABEL_55;
            }
            v8 = v15[0];
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
              (DXGADAPTERSTOPRESETLOCKSHARED *)v20,
              (struct DXGADAPTER *)v15[0],
              1);
            if ( !(unsigned int)Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline()
              || *((_DWORD *)v8 + 50) == 1 )
            {
              v9 = v8[27];
              if ( v9 )
              {
                if ( (v18 & 1) != 0 )
                {
                  v10 = DpiPanelBufferingSetOverrideState(
                          v9,
                          v17[1].LowPart,
                          (unsigned int)-__CFSHR__(v18, 2),
                          -__CFSHR__(v18, 3));
                }
                else
                {
                  if ( !__CFSHR__(v18, 4) )
                  {
                    goto LABEL_33;
                  }
                  v10 = DpiPanelBufferingSetAutomaticPolicy(v9, v17[1].LowPart, DWORD1(v18));
                }
                OwnedSourceAndPixelFormatFromTarget = v10;
              }
              else
              {
                WdLogSingleEntry1(2LL, (__int64)v8);
                WdLogGlobalForLineNumber = 1268;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x had no FDO",
                  (__int64)v8,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                OwnedSourceAndPixelFormatFromTarget = -1073741275;
              }
            }
            else
            {
              WdLogSingleEntry3(3LL, *((int *)v8 + 104), *((unsigned int *)v8 + 103), -1073741275LL);
              WdLogGlobalForLineNumber = 1259;
              OwnedSourceAndPixelFormatFromTarget = -1073741130;
            }
LABEL_33:
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
            goto LABEL_29;
          }
          LODWORD(v21) = -1;
          LODWORD(v22) = 21;
          v23 = 0;
          OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::GetOwnedSourceAndPixelFormatFromTarget(
                                                  v4,
                                                  v17[0],
                                                  v17[1].LowPart,
                                                  (unsigned int *)&v21,
                                                  (enum _D3DDDIFORMAT *)&v22,
                                                  (enum _DISPLAYCONFIG_HDR_PIXEL_FORMAT *)&v23);
          if ( OwnedSourceAndPixelFormatFromTarget < 0 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1183;
            goto LABEL_55;
          }
          OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::CreateSourceObject(
                                                  *(DXGDISPLAYMANAGEROBJECT **)Object,
                                                  v17[0],
                                                  (int)v21,
                                                  (struct _OBJECT_ATTRIBUTES *)v18,
                                                  DWORD2(v18),
                                                  &v19);
          LODWORD(v21) = OwnedSourceAndPixelFormatFromTarget;
          if ( OwnedSourceAndPixelFormatFromTarget < 0 )
          {
            goto LABEL_55;
          }
          v15[0] = 0LL;
          if ( ObReferenceObjectByHandleWithTag(v19, 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', v15, 0LL) >= 0 )
          {
            *(_DWORD *)(*((_QWORD *)v15[0] + 1) + 60LL) = v22;
            if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_DWORD *)(*((_QWORD *)v15[0] + 1) + 64LL) = v23;
            }
          }
          RtlWriteULong64ToUser((_QWORD *)Source + 6, (__int64)v19);
          v11 = v15;
        }
        NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(v11);
        goto LABEL_55;
      }
      v13 = DXGDISPLAYMANAGEROBJECT::ReleaseTargetOwnership(*(DXGDISPLAYMANAGEROBJECT **)Object, v17[0], v17[1].LowPart);
    }
    OwnedSourceAndPixelFormatFromTarget = v13;
    goto LABEL_55;
  }
  WdLogSingleEntry1(3LL, (__int64)Handle[1]);
  WdLogGlobalForLineNumber = 1139;
LABEL_55:
  NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
  return (unsigned int)OwnedSourceAndPixelFormatFromTarget;
}
