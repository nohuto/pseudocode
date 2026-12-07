/*
 * XREFs of PiDevCfgQueryObjectProperties
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgLogDeviceStarted
 *     PiDevCfgProcessDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryDriverNode
 *     PpDevCfgInit
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PnpValidateMultiSzData
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryObjectProperties(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        __int64 a5,
        unsigned int a6)
{
  int v6; // edi
  UNICODE_STRING *Pool2; // rbx
  __int64 v9; // rax
  int v10; // r15d
  __int64 v11; // rdi
  __int64 v12; // r13
  int v13; // ecx
  UNICODE_STRING *v14; // rax
  UNICODE_STRING *Buffer; // rsi
  ULONG MaximumLength; // eax
  HANDLE v17; // r9
  int ObjectProperty; // eax
  int v19; // r9d
  unsigned int v20; // ecx
  __int64 v21; // r14
  PUNICODE_STRING v22; // r12
  int v23; // eax
  SIZE_T v24; // rdx
  int v25; // ecx
  __int64 v26; // rax
  wchar_t *v27; // rax
  UNICODE_STRING *v28; // rax
  wchar_t *v29; // rdx
  UNICODE_STRING *v30; // rax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-29h] BYREF
  int v32; // [rsp+70h] [rbp-21h]
  PUNICODE_STRING DestinationString; // [rsp+78h] [rbp-19h]
  HANDLE Handle; // [rsp+80h] [rbp-11h] BYREF
  __int64 v35; // [rsp+88h] [rbp-9h]
  unsigned int Size; // [rsp+E8h] [rbp+57h]

  v35 = *(_QWORD *)&PiPnpRtlCtx;
  v6 = 0;
  Handle = 0LL;
  NumberOfBytes = 0x100000000LL;
  if ( !a4 )
  {
    v6 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, a2, a3, 33554433, 0, (__int64)&Handle);
    if ( v6 < 0 )
    {
      goto LABEL_3;
    }
  }
  Pool2 = 0LL;
  v9 = 0LL;
  v10 = 0;
  while ( 2 )
  {
    v32 = v9;
    if ( (unsigned int)v9 >= a6 )
    {
      goto LABEL_52;
    }
    v11 = a5;
    v12 = 5 * v9;
    v13 = *(_DWORD *)(a5 + 40 * v9 + 28);
    v14 = *(UNICODE_STRING **)(a5 + 40 * v9 + 16);
    if ( (v13 & 4) != 0 )
    {
      Buffer = (UNICODE_STRING *)v14->Buffer;
      DestinationString = v14;
      MaximumLength = v14->MaximumLength;
    }
    else
    {
      Buffer = v14;
      DestinationString = 0LL;
      MaximumLength = *(_DWORD *)(a5 + 8 * v12 + 24);
    }
    Size = MaximumLength;
    if ( (v13 & 2) != 0 )
    {
      if ( Pool2 || (v10 = 260, (Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x104uLL, 'cdpP')) != 0LL) )
      {
        Buffer = Pool2;
        goto LABEL_13;
      }
LABEL_49:
      v6 = -1073741670;
      goto LABEL_3;
    }
    while ( 1 )
    {
      v17 = Handle;
      if ( a4 )
      {
        v17 = a4;
      }
      ObjectProperty = PnpGetObjectProperty(
                         v35,
                         a2,
                         a3,
                         v17,
                         0LL,
                         *(_QWORD *)(v11 + 8 * v12),
                         (_DWORD *)&NumberOfBytes + 1,
                         Buffer,
                         MaximumLength,
                         (__int64)&NumberOfBytes,
                         0);
      v6 = ObjectProperty;
      v19 = ObjectProperty;
      if ( ObjectProperty != -1073741789 )
      {
        if ( ObjectProperty == -1073741670 )
        {
          goto LABEL_52;
        }
        if ( ObjectProperty < 0 )
        {
          v6 = ObjectProperty;
LABEL_20:
          v20 = Size;
          v21 = a5;
          goto LABEL_21;
        }
        v23 = HIDWORD(NumberOfBytes);
        v24 = (unsigned int)NumberOfBytes;
        if ( !HIDWORD(NumberOfBytes) )
        {
          v26 = a5;
          *(_DWORD *)(a5 + 8 * v12 + 8) = 0;
          goto LABEL_30;
        }
        v25 = *(_DWORD *)(a5 + 8 * v12 + 8);
        if ( HIDWORD(NumberOfBytes) == v25 )
        {
          if ( v25 != 18 || HIDWORD(NumberOfBytes) != 25 )
          {
            goto LABEL_25;
          }
        }
        else if ( v25 != 18 || HIDWORD(NumberOfBytes) != 25 )
        {
          goto LABEL_65;
        }
        *(_DWORD *)(a5 + 8 * v12 + 8) = 25;
LABEL_25:
        if ( v23 != 20 && v23 != 18 && v23 != 25 )
        {
          if ( v23 == 8210 && !PnpValidateMultiSzData(Buffer, v24) )
          {
            v6 = -1073741823;
            goto LABEL_20;
          }
          goto LABEL_29;
        }
        if ( (unsigned int)v24 >= 2 && !*((_WORD *)Buffer + (v24 >> 1) - 1) )
        {
LABEL_29:
          v26 = a5;
LABEL_30:
          v22 = DestinationString;
          v6 = v19;
          if ( DestinationString && (unsigned int)v24 > 0xFFFE )
          {
            v6 = -2147483643;
            goto LABEL_36;
          }
          if ( (*(_DWORD *)(v26 + 8 * v12 + 28) & 2) != 0 )
          {
            if ( DestinationString )
            {
              v27 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'grtS');
              v22->Buffer = v27;
              if ( v27 )
              {
                v22->MaximumLength = NumberOfBytes;
                memmove(v27, Pool2, (unsigned int)NumberOfBytes);
                LOWORD(v24) = NumberOfBytes;
LABEL_35:
                v22->Length = v24;
                if ( HIDWORD(NumberOfBytes) != 8210 )
                {
                  v29 = v22->Buffer;
                  if ( v29 )
                  {
                    if ( (unsigned __int16)NumberOfBytes >= 2u )
                    {
                      v21 = a5;
                      if ( !v29[((unsigned __int64)(unsigned __int16)NumberOfBytes >> 1) - 1] )
                      {
                        v22->Length = NumberOfBytes - 2;
                      }
                      goto LABEL_37;
                    }
                  }
                }
LABEL_36:
                v21 = a5;
LABEL_37:
                v20 = Size;
                goto LABEL_38;
              }
LABEL_79:
              v6 = -1073741670;
              goto LABEL_52;
            }
            v30 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'cdpP');
            Buffer = v30;
            if ( !v30 )
            {
              goto LABEL_79;
            }
            memmove(v30, Pool2, (unsigned int)NumberOfBytes);
            LODWORD(v24) = NumberOfBytes;
          }
          else if ( DestinationString )
          {
            goto LABEL_35;
          }
          v21 = a5;
          if ( (*(_DWORD *)(a5 + 8 * v12 + 28) & 2) != 0 )
          {
            **(_QWORD **)(a5 + 8 * v12 + 16) = Buffer;
            LODWORD(v24) = NumberOfBytes;
          }
          *(_DWORD *)(a5 + 8 * v12 + 24) = v24;
          goto LABEL_37;
        }
LABEL_65:
        v6 = -1073741823;
        goto LABEL_20;
      }
      v21 = a5;
      v20 = Size;
      if ( (*(_DWORD *)(a5 + 8 * v12 + 28) & 2) == 0 )
      {
        goto LABEL_21;
      }
      if ( (unsigned int)NumberOfBytes <= Size )
      {
        break;
      }
      ExFreePoolWithTag(Pool2, 0);
      v10 = NumberOfBytes;
      v28 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'cdpP');
      Pool2 = v28;
      if ( !v28 )
      {
        goto LABEL_49;
      }
      Buffer = v28;
      v11 = a5;
LABEL_13:
      MaximumLength = v10;
      Size = v10;
    }
    v6 = -1073741595;
LABEL_21:
    v22 = DestinationString;
LABEL_38:
    *(_DWORD *)(v21 + 8 * v12 + 32) = v6;
    if ( v6 >= 0 )
    {
LABEL_39:
      v9 = (unsigned int)(v32 + 1);
      continue;
    }
    break;
  }
  if ( (*(_DWORD *)(v21 + 8 * v12 + 28) & 8) != 0 )
  {
    if ( v22 )
    {
      RtlInitUnicodeString(v22, 0LL);
    }
    else if ( Buffer )
    {
      memset_0(Buffer, 0, v20);
    }
  }
  if ( (*(_DWORD *)(v21 + 8 * v12 + 28) & 1) == 0 )
  {
    v6 = 0;
    goto LABEL_39;
  }
LABEL_52:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_3:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
