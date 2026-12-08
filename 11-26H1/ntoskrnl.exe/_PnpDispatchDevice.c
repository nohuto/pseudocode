/*
 * XREFs of _PnpDispatchDevice
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceMappedPropertyLocales
 *     _CmGetMatchingDeviceList
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceMappedProperty
 *     _CmValidateDeviceName
 */

__int64 __fastcall PnpDispatchDevice(_QWORD *a1, wchar_t *a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v7; // ebx
  int DeviceMappedPropertyFromRegProp; // r10d
  wchar_t *v9; // r9
  _DWORD *v10; // r11
  int v11; // r12d
  unsigned int v12; // r13d
  DEVPROPKEY *v13; // rdi
  __int64 v14; // rax
  unsigned int *v15; // r14
  bool v16; // zf
  unsigned int v18; // r12d
  unsigned int i; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int j; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64, __int64, int); // rbx
  __int128 *v28; // r8
  void *v29; // [rsp+50h] [rbp-58h]
  wchar_t *v30; // [rsp+58h] [rbp-50h]
  _DWORD *v31; // [rsp+60h] [rbp-48h]
  __int128 v32; // [rsp+68h] [rbp-40h] BYREF

  v32 = 0LL;
  if ( a4 == 8 )
  {
    v7 = 0;
    DeviceMappedPropertyFromRegProp = -1073741802;
    v9 = *(wchar_t **)(a5 + 32);
    v10 = *(_DWORD **)(a5 + 24);
    v11 = *(_DWORD *)(a5 + 56);
    v12 = *(_DWORD *)(a5 + 40);
    v13 = *(DEVPROPKEY **)(a5 + 16);
    v14 = *(_QWORD *)(a5 + 8);
    v15 = *(unsigned int **)(a5 + 48);
    v30 = v9;
    v31 = v10;
    v29 = *(void **)a5;
    *v15 = 0;
    if ( !v14 )
    {
      v18 = v11 & 0xFFFF0000;
      for ( i = 0; i < 0x21; ++i )
      {
        v20 = (__int64)*(&CmDeviceRegPropMap + 3 * i);
        if ( v13->pid == *(_DWORD *)(v20 + 16) )
        {
          v21 = *(_QWORD *)&v13->fmtid.Data1 - *(_QWORD *)v20;
          if ( *(_QWORD *)&v13->fmtid.Data1 == *(_QWORD *)v20 )
          {
            v21 = *(_QWORD *)v13->fmtid.Data4 - *(_QWORD *)(v20 + 8);
          }
          if ( !v21 )
          {
            DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                                (__int64)a1,
                                                a2,
                                                v29,
                                                v13,
                                                v10,
                                                v9,
                                                v12,
                                                v15,
                                                v18);
            if ( DeviceMappedPropertyFromRegProp != -1073741802 )
            {
              goto LABEL_3;
            }
            v9 = v30;
            v10 = v31;
            break;
          }
        }
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= 2 )
        {
          goto LABEL_27;
        }
        v23 = (__int64)*(&off_140BE58C0 + 4 * j);
        if ( v13->pid == *(_DWORD *)(v23 + 16) )
        {
          v26 = *(_QWORD *)&v13->fmtid.Data1 - *(_QWORD *)v23;
          if ( *(_QWORD *)&v13->fmtid.Data1 == *(_QWORD *)v23 )
          {
            v26 = *(_QWORD *)v13->fmtid.Data4 - *(_QWORD *)(v23 + 8);
          }
          if ( !v26 )
          {
            break;
          }
        }
      }
      DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromInstanceKeyRegValue(
                                          (__int64)a1,
                                          a2,
                                          v29,
                                          v13,
                                          v10,
                                          (__int64)v9,
                                          v12,
                                          v15);
      if ( DeviceMappedPropertyFromRegProp == -1073741802 )
      {
LABEL_27:
        while ( v7 < 0x1C )
        {
          v24 = (__int64)*(&off_140BE7D20 + 2 * v7);
          if ( v13->pid == *(_DWORD *)(v24 + 16) )
          {
            v25 = *(_QWORD *)&v13->fmtid.Data1 - *(_QWORD *)v24;
            if ( *(_QWORD *)&v13->fmtid.Data1 == *(_QWORD *)v24 )
            {
              v25 = *(_QWORD *)v13->fmtid.Data4 - *(_QWORD *)(v24 + 8);
            }
            if ( !v25 )
            {
              DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromComposite(
                                                  a1,
                                                  a2,
                                                  v29,
                                                  v13,
                                                  v31,
                                                  v30,
                                                  v12,
                                                  v15,
                                                  v18);
              break;
            }
          }
          ++v7;
        }
      }
    }
  }
  else
  {
    if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 1:
          DeviceMappedPropertyFromRegProp = CmValidateDeviceName((__int64)a1, a2);
          goto LABEL_3;
        case 3:
          DeviceMappedPropertyFromRegProp = CmCreateDevice(
                                              a1,
                                              a2,
                                              *(_DWORD *)a5,
                                              (HANDLE *)(a5 + 8),
                                              (char *)(a5 + 16),
                                              *(_DWORD *)(a5 + 20) & 0xFFFF0000);
          goto LABEL_3;
        case 4:
          DeviceMappedPropertyFromRegProp = CmDeleteDevice(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
          goto LABEL_3;
        case 5:
          if ( *(_QWORD *)a5 )
          {
            *(_QWORD *)&v32 = *(_QWORD *)a5;
            v27 = PnpCmMatchCallbackRoutine;
            v28 = &v32;
            *((_QWORD *)&v32 + 1) = *(_QWORD *)(a5 + 8);
          }
          else
          {
            v27 = 0LL;
            v28 = 0LL;
          }
          DeviceMappedPropertyFromRegProp = CmGetMatchingDeviceList(
                                              (__int64)a1,
                                              (__int64)v27,
                                              (__int64)v28,
                                              *(_WORD **)(a5 + 16),
                                              *(_DWORD *)(a5 + 24),
                                              *(_DWORD **)(a5 + 32),
                                              *(_DWORD *)(a5 + 40) & 0xFFFF0000);
          goto LABEL_3;
        case 6:
          DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyKeys(
                                              a1,
                                              a2,
                                              *(void **)a5,
                                              0,
                                              *(_QWORD *)(a5 + 24),
                                              *(_DWORD *)(a5 + 32),
                                              *(unsigned int **)(a5 + 40));
          goto LABEL_3;
        case 7:
          DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyLocales(
                                              (__int64)a1,
                                              (__int64)a2,
                                              a3,
                                              *(_QWORD *)(a5 + 8),
                                              *(_WORD **)(a5 + 16),
                                              *(_DWORD *)(a5 + 24),
                                              *(_DWORD **)(a5 + 32));
          goto LABEL_3;
        case 9:
          DeviceMappedPropertyFromRegProp = CmSetDeviceMappedProperty(
                                              a1,
                                              a2,
                                              *(void **)a5,
                                              *(_QWORD *)(a5 + 8),
                                              *(_QWORD *)(a5 + 16),
                                              *(_DWORD *)(a5 + 24),
                                              *(PLARGE_INTEGER *)(a5 + 32),
                                              *(_DWORD *)(a5 + 40));
          goto LABEL_3;
        default:
          return (unsigned int)-1073741811;
      }
    }
    DeviceMappedPropertyFromRegProp = CmOpenDeviceRegKey(
                                        a1,
                                        a2,
                                        16,
                                        0,
                                        *(_DWORD *)a5,
                                        *(_BYTE *)(a5 + 4),
                                        *(_QWORD *)(a5 + 8),
                                        (_DWORD *)(a5 + 16));
  }
LABEL_3:
  if ( DeviceMappedPropertyFromRegProp > -1073741637 )
  {
    if ( DeviceMappedPropertyFromRegProp != -1073741632 )
    {
      v16 = DeviceMappedPropertyFromRegProp == -1073741127;
      goto LABEL_6;
    }
    return 3221225524LL;
  }
  if ( DeviceMappedPropertyFromRegProp == -1073741637 )
  {
    return 3221226021LL;
  }
  if ( DeviceMappedPropertyFromRegProp == -1073741810 )
  {
    return 3221225524LL;
  }
  if ( DeviceMappedPropertyFromRegProp != -1073741767 )
  {
    v16 = DeviceMappedPropertyFromRegProp == -1073741766;
LABEL_6:
    if ( !v16 )
    {
      return (unsigned int)DeviceMappedPropertyFromRegProp;
    }
    return 3221225524LL;
  }
  return 3221225523LL;
}
