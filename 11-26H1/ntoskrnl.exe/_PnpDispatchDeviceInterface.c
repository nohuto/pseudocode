/*
 * XREFs of _PnpDispatchDeviceInterface
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateDeviceInterface
 *     _CmDeleteDeviceInterface
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _CmGetDeviceInterfaceMappedPropertyLocales
 *     _CmGetMatchingDeviceInterfaceList
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmSetDeviceInterfaceMappedProperty
 *     _CmValidateDeviceInterfaceName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchDeviceInterface(_QWORD *a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  int v7; // r9d
  __int64 v8; // r9
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  __int64 v15; // rax
  void *v16; // r10
  _DWORD *v17; // r15
  unsigned int v18; // ebp
  __int64 v19; // r12
  _DWORD *v20; // r13
  DEVPROPKEY *v21; // r14
  int DeviceInterfaceMappedPropertyFromRegValue; // ecx
  unsigned int i; // r9d
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned int j; // r8d
  __int64 v27; // r9
  __int64 v28; // rdx
  int DeviceInterface; // eax
  __int64 (__fastcall *v31)(__int64, __int64, int); // rbx
  __int128 *v32; // r8
  void *v33; // [rsp+40h] [rbp-68h]
  __int128 v34; // [rsp+48h] [rbp-60h] BYREF

  v34 = 0LL;
  v7 = a4 - 1;
  if ( !v7 )
  {
    DeviceInterface = CmValidateDeviceInterfaceName((__int64)a1, a2);
    goto LABEL_28;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v8 )
  {
    DeviceInterface = CmOpenDeviceInterfaceRegKey(
                        a1,
                        a2,
                        48,
                        v8,
                        *(_DWORD *)a5,
                        *(_BYTE *)(a5 + 4),
                        *(HANDLE **)(a5 + 8),
                        (_DWORD *)(a5 + 16));
LABEL_28:
    DeviceInterfaceMappedPropertyFromRegValue = DeviceInterface;
    return PnpMapCmStatusToDispatchStatus(DeviceInterfaceMappedPropertyFromRegValue);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    DeviceInterface = CmCreateDeviceInterface(
                        a1,
                        a2,
                        *(_DWORD *)a5,
                        (HANDLE *)(a5 + 8),
                        (_BYTE *)(a5 + 16),
                        *(_DWORD *)(a5 + 20) & 0xFFFF0000);
    goto LABEL_28;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    DeviceInterface = CmDeleteDeviceInterface(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
    goto LABEL_28;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v31 = 0LL;
    if ( *(_QWORD *)a5 )
    {
      *(_QWORD *)&v34 = *(_QWORD *)a5;
      v31 = PnpCmMatchCallbackRoutine;
      v32 = &v34;
      *((_QWORD *)&v34 + 1) = *(_QWORD *)(a5 + 8);
    }
    else
    {
      v32 = 0LL;
    }
    DeviceInterface = CmGetMatchingDeviceInterfaceList(
                        (__int64)a1,
                        (__int64)v31,
                        (__int64)v32,
                        *(_WORD **)(a5 + 16),
                        *(_DWORD *)(a5 + 24),
                        *(_DWORD **)(a5 + 32),
                        *(_DWORD *)(a5 + 40) & 0xFFFF0000);
    goto LABEL_28;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    DeviceInterface = CmGetDeviceInterfaceMappedPropertyKeys(
                        a1,
                        a2,
                        *(void **)a5,
                        0,
                        *(_QWORD *)(a5 + 24),
                        *(_DWORD *)(a5 + 32),
                        *(unsigned int **)(a5 + 40));
    goto LABEL_28;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    DeviceInterface = CmGetDeviceInterfaceMappedPropertyLocales(
                        (__int64)a1,
                        (__int64)a2,
                        a3,
                        *(_QWORD *)(a5 + 8),
                        *(_WORD **)(a5 + 16),
                        *(_DWORD *)(a5 + 24),
                        *(_DWORD **)(a5 + 32));
    goto LABEL_28;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      DeviceInterfaceMappedPropertyFromRegValue = -1073741811;
      return PnpMapCmStatusToDispatchStatus(DeviceInterfaceMappedPropertyFromRegValue);
    }
    DeviceInterface = CmSetDeviceInterfaceMappedProperty(
                        a1,
                        a2,
                        *(void **)a5,
                        *(_QWORD *)(a5 + 8),
                        *(_QWORD *)(a5 + 16),
                        *(_DWORD *)(a5 + 24),
                        *(void **)(a5 + 32),
                        *(_DWORD *)(a5 + 40));
    goto LABEL_28;
  }
  v15 = *(_QWORD *)(a5 + 8);
  v16 = *(void **)a5;
  v17 = *(_DWORD **)(a5 + 48);
  v18 = *(_DWORD *)(a5 + 40);
  v19 = *(_QWORD *)(a5 + 32);
  v20 = *(_DWORD **)(a5 + 24);
  v21 = *(DEVPROPKEY **)(a5 + 16);
  DeviceInterfaceMappedPropertyFromRegValue = -1073741802;
  *v17 = 0;
  v33 = v16;
  if ( !v15 )
  {
    for ( i = 0; i < 3; ++i )
    {
      v24 = (__int64)*(&off_140BE5380 + 2 * i);
      if ( v24 && v21->pid == *(_DWORD *)(v24 + 16) )
      {
        v25 = *(_QWORD *)&v21->fmtid.Data1 - *(_QWORD *)v24;
        if ( *(_QWORD *)&v21->fmtid.Data1 == *(_QWORD *)v24 )
        {
          v25 = *(_QWORD *)v21->fmtid.Data4 - *(_QWORD *)(v24 + 8);
        }
        if ( !v25 )
        {
          DeviceInterfaceMappedPropertyFromRegValue = CmGetDeviceInterfaceMappedPropertyFromRegValue(
                                                        a1,
                                                        a2,
                                                        v16,
                                                        v21,
                                                        v20,
                                                        v19,
                                                        v18,
                                                        v17);
          if ( DeviceInterfaceMappedPropertyFromRegValue != -1073741802 )
          {
            return PnpMapCmStatusToDispatchStatus(DeviceInterfaceMappedPropertyFromRegValue);
          }
          v16 = v33;
          break;
        }
      }
    }
    for ( j = 0; j < 4; ++j )
    {
      v27 = (__int64)*(&off_140BE5BE0 + 2 * j);
      if ( v21->pid == *(_DWORD *)(v27 + 16) )
      {
        v28 = *(_QWORD *)&v21->fmtid.Data1 - *(_QWORD *)v27;
        if ( *(_QWORD *)&v21->fmtid.Data1 == *(_QWORD *)v27 )
        {
          v28 = *(_QWORD *)v21->fmtid.Data4 - *(_QWORD *)(v27 + 8);
        }
        if ( !v28 )
        {
          DeviceInterface = CmGetDeviceInterfaceMappedPropertyFromComposite(
                              (__int64)a1,
                              a2,
                              v16,
                              v21,
                              v20,
                              v19,
                              v18,
                              v17);
          goto LABEL_28;
        }
      }
    }
  }
  return PnpMapCmStatusToDispatchStatus(DeviceInterfaceMappedPropertyFromRegValue);
}
