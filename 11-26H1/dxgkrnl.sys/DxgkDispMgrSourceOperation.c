/*
 * XREFs of DxgkDispMgrSourceOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     __security_check_cookie
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkDispMgrSourceOperation(char *Source)
{
  NTSTATUS v2; // ebx
  __int64 v3; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  int v9; // r14d
  struct DXGADAPTER *v10; // r14
  unsigned int v11; // r15d
  ADAPTER_DISPLAY *v12; // rcx
  int VidPnSourceOwnerType; // edi
  struct DXGADAPTER *v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  ULONG LowPart; // ecx
  PVOID Object; // [rsp+40h] [rbp-F8h] BYREF
  HANDLE Handle[2]; // [rsp+48h] [rbp-F0h] BYREF
  __int128 Sourcea; // [rsp+58h] [rbp-E0h] BYREF
  struct _LUID v21; // [rsp+68h] [rbp-D0h] BYREF
  struct DXGADAPTER *v22[2]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v23[144]; // [rsp+80h] [rbp-B8h] BYREF

  *(_OWORD *)Handle = 0LL;
  Sourcea = 0LL;
  RtlCopyFromUser(Handle, Source, 0x20uLL);
  Object = 0LL;
  v2 = ObReferenceObjectByHandleWithTag(Handle[1], 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', &Object, 0LL);
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Handle[1]);
    WdLogGlobalForLineNumber = 1371;
    goto LABEL_6;
  }
  v3 = *((_QWORD *)Object + 1);
  if ( !v3 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1377;
LABEL_5:
    v2 = STATUS_INVALID_PARAMETER;
    goto LABEL_6;
  }
  if ( LODWORD(Handle[0]) == 1 )
  {
    *(_QWORD *)&Sourcea = *(_QWORD *)(v3 + 32);
    DWORD2(Sourcea) = *(_DWORD *)(*((_QWORD *)Object + 1) + 40LL);
    HIDWORD(Sourcea) = -1;
    v22[0] = 0LL;
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v22, (const struct _LUID *)&Sourcea);
    v14 = v22[0];
    if ( v22[0] )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, v22[0], 0LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL) >= 0 )
      {
        v15 = *((_QWORD *)v14 + 404);
        if ( v15 )
        {
          if ( DWORD2(Sourcea) < *(_DWORD *)(v15 + 96) )
          {
            v21.LowPart = -1;
            v16 = DmmEnumClientVidPnPathTargetsFromSource(v14, DWORD2(Sourcea), 0LL, (unsigned int *const)&v21);
            LowPart = HIDWORD(Sourcea);
            if ( v16 >= 0 )
            {
              LowPart = v21.LowPart;
            }
            HIDWORD(Sourcea) = LowPart;
          }
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
    }
    RtlCopyToUser(Source + 16, &Sourcea, 0x10uLL);
    goto LABEL_38;
  }
  if ( LODWORD(Handle[0]) == 2 )
  {
    LODWORD(Sourcea) = 4;
    v21 = *(struct _LUID *)(*((_QWORD *)Object + 1) + 32LL);
    v22[0] = 0LL;
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v22, &v21);
    v10 = v22[0];
    if ( v22[0] )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, v22[0], 0LL);
      v11 = *(_DWORD *)(*((_QWORD *)Object + 1) + 40LL);
      if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL) >= 0 )
      {
        v12 = (ADAPTER_DISPLAY *)*((_QWORD *)v10 + 404);
        if ( v12 )
        {
          if ( v11 < *((_DWORD *)v12 + 24) )
          {
            VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v12, v11);
            if ( DXGADAPTER::IsVSyncAvailable(v10, v11) )
            {
              if ( VidPnSourceOwnerType == 2 )
              {
                LODWORD(Sourcea) = 8;
              }
              else
              {
                LODWORD(Sourcea) = VidPnSourceOwnerType != 0 ? 1 : 16;
              }
            }
            else
            {
              LODWORD(Sourcea) = 2;
            }
          }
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
    }
    RtlCopyToUser(Source + 16, &Sourcea, 4uLL);
LABEL_38:
    DXGADAPTER_REFERENCE::Assign(v22, 0LL);
    goto LABEL_6;
  }
  if ( LODWORD(Handle[0]) != 3 )
  {
    goto LABEL_5;
  }
  IsEnabledDeviceUsageNoInline = Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline();
  v7 = *((_QWORD *)Object + 1);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = *(_DWORD *)(v7 + 60);
    v9 = *(_DWORD *)(v7 + 64);
    if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v7, v6) + 102) & 4) != 0 && v8 == 113 && !v9 )
    {
      LODWORD(Sourcea) = 21;
    }
    else
    {
      LODWORD(Sourcea) = v8;
    }
  }
  else
  {
    LODWORD(Sourcea) = *(_DWORD *)(v7 + 60);
  }
  RtlCopyToUser(Source + 16, &Sourcea, 4uLL);
LABEL_6:
  NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
  return (unsigned int)v2;
}
