/*
 * XREFs of PiDevCfgResolveVariableDeviceProperty
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PnpGetObjectProperty
 *     PnpValidateMultiSzData
 *     PnpValidateRegistryDword
 *     PnpValidateRegistryString
 *     RtlGUIDFromString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall PiDevCfgResolveVariableDeviceProperty(__int64 *a1, void *a2, __int64 a3)
{
  wchar_t *Buffer; // r12
  NTSTATUS RegistryValue; // ebx
  unsigned int *v8; // r15
  wchar_t *v9; // rdx
  wchar_t *v10; // rcx
  wchar_t *v11; // r8
  unsigned __int16 v12; // ax
  __int64 v13; // r8
  _DWORD *p_Data1; // rsi
  int v15; // r14d
  int ObjectProperty; // eax
  unsigned int v17; // edi
  int Data1_low; // ecx
  _DWORD *Pool2; // rax
  unsigned int v20; // edx
  _DWORD *v21; // rax
  int v22; // ecx
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  PGUID v25; // [rsp+68h] [rbp-31h] BYREF
  PVOID P; // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+78h] [rbp-21h] BYREF
  UNICODE_STRING v28; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING GuidString; // [rsp+90h] [rbp-9h] BYREF
  GUID Guid; // [rsp+A0h] [rbp+7h] BYREF
  int v31; // [rsp+B0h] [rbp+17h]

  P = 0LL;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  LODWORD(v27) = 0;
  LODWORD(v24) = 0;
  v25 = 0LL;
  v31 = 0;
  *(_QWORD *)&v28.Length = 0LL;
  v28.Buffer = 0LL;
  Guid = 0LL;
  Buffer = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"PropertyGuid", 0, &P);
  if ( RegistryValue < 0 )
  {
    goto LABEL_66;
  }
  v8 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
LABEL_3:
    RegistryValue = STATUS_UNSUCCESSFUL;
    goto LABEL_67;
  }
  v9 = (wchar_t *)((char *)v8 + v8[2]);
  v10 = v9;
  v11 = &v9[(unsigned __int64)v8[3] >> 1];
  if ( v9 < v11 )
  {
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
    }
    while ( v10 < v11 );
  }
  v12 = *((_WORD *)v8 + 6);
  GuidString.Length = (_WORD)v10 - (_WORD)v9;
  GuidString.Buffer = v9;
  GuidString.MaximumLength = v12;
  RegistryValue = RtlGUIDFromString(&GuidString, &Guid);
  if ( RegistryValue >= 0 )
  {
    ExFreePoolWithTag(v8, 0);
    P = 0LL;
    RegistryValue = IopGetRegistryValue(a2, L"PropertyId", 0, &P);
    if ( RegistryValue >= 0 )
    {
      v8 = (unsigned int *)P;
      if ( !PnpValidateRegistryDword((__int64)P) )
      {
        goto LABEL_3;
      }
      v13 = *a1;
      p_Data1 = 0LL;
      v15 = 1;
      v31 = *(unsigned int *)((char *)v8 + v8[2]);
      ObjectProperty = PnpGetObjectProperty(
                         'GpnP',
                         0,
                         *(_QWORD *)(v13 + 48),
                         1u,
                         0LL,
                         0LL,
                         (__int64)&Guid,
                         (int *)&v27,
                         (PVOID *)&v25,
                         &v24,
                         0);
      RegistryValue = ObjectProperty;
      if ( ObjectProperty < 0 )
      {
        if ( ObjectProperty != -1073741275 )
        {
LABEL_64:
          if ( v25 )
          {
            ExFreePoolWithTag(v25, 0);
          }
          goto LABEL_67;
        }
        RegistryValue = 0;
        goto LABEL_60;
      }
      if ( (unsigned int)v27 <= 0xD )
      {
        if ( (_DWORD)v27 == 13 )
        {
          if ( (_DWORD)v24 == 16 )
          {
            RegistryValue = RtlStringFromGUIDEx(v25, &v28, 1u);
            if ( RegistryValue >= 0 )
            {
              v17 = v28.Length + 2;
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'cdpP');
              p_Data1 = Pool2;
              if ( Pool2 )
              {
                Buffer = v28.Buffer;
                memmove(Pool2, v28.Buffer, v17);
                goto LABEL_61;
              }
              RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
            }
            Buffer = v28.Buffer;
            goto LABEL_62;
          }
          goto LABEL_22;
        }
        if ( (unsigned int)v27 <= 5 )
        {
          if ( (_DWORD)v27 == 5 )
          {
LABEL_18:
            if ( (_DWORD)v24 == 2 )
            {
              v17 = 4;
              p_Data1 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
              if ( p_Data1 )
              {
                Data1_low = LOWORD(v25->Data1);
LABEL_26:
                v15 = 4;
                *p_Data1 = Data1_low;
LABEL_61:
                *(_DWORD *)(a3 + 32) = v15;
                *(_DWORD *)(a3 + 36) = v17;
                *(_QWORD *)(a3 + 40) = p_Data1;
LABEL_62:
                if ( Buffer )
                {
                  ExFreePool(Buffer);
                }
                goto LABEL_64;
              }
              goto LABEL_24;
            }
            goto LABEL_22;
          }
          if ( (unsigned int)v27 >= 2 )
          {
            if ( (_DWORD)v27 == 2 || (_DWORD)v27 == 3 )
            {
              if ( (_DWORD)v24 == 1 )
              {
                v17 = 4;
                p_Data1 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
                if ( p_Data1 )
                {
                  Data1_low = LOBYTE(v25->Data1);
                  goto LABEL_26;
                }
                goto LABEL_24;
              }
              goto LABEL_22;
            }
            goto LABEL_18;
          }
LABEL_60:
          v17 = 0;
          v15 = 0;
          goto LABEL_61;
        }
        if ( (_DWORD)v27 != 6 && (_DWORD)v27 != 7 )
        {
          if ( (unsigned int)(v27 - 8) <= 1 )
          {
            v17 = 8;
            if ( (_DWORD)v24 != 8 )
            {
              goto LABEL_22;
            }
            v15 = 11;
LABEL_48:
            p_Data1 = &v25->Data1;
            v25 = 0LL;
            goto LABEL_61;
          }
          goto LABEL_49;
        }
LABEL_50:
        v17 = 4;
        if ( (_DWORD)v24 != 4 )
        {
          goto LABEL_22;
        }
        v15 = 4;
        goto LABEL_48;
      }
      if ( (_DWORD)v27 == 17 )
      {
        if ( (_DWORD)v24 == 1 )
        {
          v17 = 4;
          v21 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
          v22 = 0;
          p_Data1 = v21;
          if ( v21 )
          {
            v15 = 4;
            LOBYTE(v22) = LOBYTE(v25->Data1) == 0xFF;
            *v21 = v22;
            goto LABEL_61;
          }
LABEL_24:
          RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_64;
        }
LABEL_22:
        RegistryValue = STATUS_UNSUCCESSFUL;
        goto LABEL_64;
      }
      if ( (_DWORD)v27 != 18 && (_DWORD)v27 != 20 )
      {
        if ( (_DWORD)v27 == 22 || (_DWORD)v27 == 23 || (_DWORD)v27 == 24 )
        {
          goto LABEL_50;
        }
        if ( (_DWORD)v27 != 25 )
        {
          if ( (_DWORD)v27 == 8210 )
          {
            if ( !PnpValidateMultiSzData(v25, v24) )
            {
              goto LABEL_22;
            }
            v15 = 7;
            v17 = v20;
            goto LABEL_48;
          }
LABEL_49:
          v17 = v24;
          v15 = 3;
          goto LABEL_48;
        }
      }
      v17 = v24;
      if ( (unsigned int)v24 >= 2 )
      {
        p_Data1 = &v25->Data1;
        if ( !*((_WORD *)v25 + ((unsigned __int64)(unsigned int)v24 >> 1) - 1) )
        {
          v25 = 0LL;
          goto LABEL_61;
        }
      }
      goto LABEL_22;
    }
LABEL_66:
    v8 = (unsigned int *)P;
  }
LABEL_67:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)RegistryValue;
}
