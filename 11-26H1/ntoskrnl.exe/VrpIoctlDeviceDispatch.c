/*
 * XREFs of VrpIoctlDeviceDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IofCompleteRequest
 *     VRegEnabledInJob
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 */

__int64 __fastcall VrpIoctlDeviceDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _DWORD *v3; // r14
  int v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  unsigned int DifferencingHive; // eax
  unsigned int v16; // esi
  int v18; // ebx
  _EJOB *v19; // [rsp+20h] [rbp-49h]
  _EJOB *v20; // [rsp+28h] [rbp-41h]
  PVOID ReturnedSiloContext; // [rsp+30h] [rbp-39h] BYREF
  GUID v22; // [rsp+38h] [rbp-31h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+58h] [rbp-11h] BYREF
  PVOID *p_ReturnedSiloContext; // [rsp+78h] [rbp+Fh]
  __int64 v26; // [rsp+80h] [rbp+17h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = (_DWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  v22 = 0LL;
  ActivityId = 0LL;
  v5 = *(_DWORD *)(v2 + 24);
  if ( (unsigned int)VRegEnabledInJob(&ReturnedSiloContext) && !VrpAllowContainerNesting )
  {
    v16 = -1073741808;
    if ( (unsigned int)dword_140E0A600 > 2 )
    {
      LODWORD(ReturnedSiloContext) = v5;
      p_ReturnedSiloContext = &ReturnedSiloContext;
      v26 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A600,
        (unsigned __int8 *)byte_14005D5BD,
        &v22,
        0LL,
        3u,
        v24);
    }
    goto LABEL_13;
  }
  EtwActivityIdControl(1u, &ActivityId);
  v7 = dword_140E0A600;
  if ( (unsigned int)dword_140E0A600 > 4 )
  {
    LODWORD(ReturnedSiloContext) = v5;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    v26 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A600,
      (unsigned __int8 *)&dword_14005D56C,
      &v22,
      &ActivityId,
      3u,
      v24);
    v7 = dword_140E0A600;
  }
  v8 = v5 - 2228228;
  if ( !v8 )
  {
    DifferencingHive = VrpHandleIoctlInitializeJobForVreg(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v19,
                         v20);
    goto LABEL_12;
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    DifferencingHive = VrpHandleIoctlLoadDifferencingHive(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v19,
                         v20);
    goto LABEL_12;
  }
  v10 = v9 - 4;
  if ( !v10 )
  {
    DifferencingHive = VrpHandleIoctlCreateNamespaceNode(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v19,
                         (unsigned __int16 *)v20);
    goto LABEL_12;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    DifferencingHive = VrpHandleIoctlModifyFlags(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v19,
                         v20);
    goto LABEL_12;
  }
  v12 = v11 - 4;
  if ( !v12 )
  {
    DifferencingHive = VrpHandleIoctlCreateMultipleNamespaceNodes(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         (unsigned __int64 *)v19,
                         v20);
    goto LABEL_12;
  }
  v13 = v12 - 4;
  if ( !v13 )
  {
    DifferencingHive = VrpHandleIoctlUnloadDynamicallyLoadedHives(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v19,
                         (unsigned __int64 *)v20);
    goto LABEL_12;
  }
  v14 = v13 - 4;
  if ( !v14 )
  {
    DifferencingHive = VrpHandleIoctlGetVirtualRootKey(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         *(_QWORD **)(a2 + 24),
                         v3);
LABEL_12:
    v16 = DifferencingHive;
    goto LABEL_13;
  }
  v18 = v14 - 4;
  if ( !v18 )
  {
    DifferencingHive = VrpHandleIoctlLoadDifferencingHiveForHost(
                         *(unsigned int **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64));
    goto LABEL_12;
  }
  if ( v18 == 4 )
  {
    DifferencingHive = VrpHandleIoctlUnloadDifferencingHiveForHost(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64));
    goto LABEL_12;
  }
  if ( v7 > 2 )
  {
    LODWORD(ReturnedSiloContext) = *(_DWORD *)(v2 + 24);
    v26 = 4LL;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A600, (unsigned __int8 *)byte_14005D591, &v22, 0LL, 3u, v24);
  }
  v16 = -1073741808;
LABEL_13:
  *(_DWORD *)(a2 + 48) = v16;
  IofCompleteRequest((PIRP)a2, 0);
  if ( (unsigned int)dword_140E0A600 > 4 )
  {
    LODWORD(ReturnedSiloContext) = v16;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    v26 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A600,
      (unsigned __int8 *)&dword_14005D61C,
      &v22,
      0LL,
      3u,
      v24);
  }
  return v16;
}
