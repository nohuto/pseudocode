/*
 * XREFs of PiPnpRtlServiceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsDevicePresent
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall PiPnpRtlServiceFilterCallback(__int64 a1, const wchar_t *a2, unsigned int a3, __int64 a4)
{
  const wchar_t *v4; // r14
  unsigned int v5; // esi
  PCUNICODE_STRING v8; // rax
  int DeviceRegProp; // eax
  char v10; // di
  int v11; // r12d
  unsigned int v12; // r8d
  wchar_t *v13; // rdx
  int ObjectProperty; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  const WCHAR *i; // rsi
  __int64 v19; // rax
  PVOID Pool2; // rsi
  void *v21; // rcx
  PVOID v22; // r14
  void *v23; // rcx
  ULONG v24; // [rsp+40h] [rbp-99h]
  _BYTE v25[4]; // [rsp+60h] [rbp-79h] BYREF
  SIZE_T NumberOfBytes; // [rsp+64h] [rbp-75h] BYREF
  SIZE_T v27; // [rsp+6Ch] [rbp-6Dh] BYREF
  unsigned int v28; // [rsp+74h] [rbp-65h]
  const wchar_t *v29; // [rsp+78h] [rbp-61h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-59h] BYREF
  wchar_t v31[40]; // [rsp+90h] [rbp-49h] BYREF

  v4 = a2;
  v29 = a2;
  v28 = a3;
  v5 = a3;
  memset_0(v31, 0, 0x4EuLL);
  DestinationString = 0LL;
  v25[0] = 0;
  NumberOfBytes = 0LL;
  v27 = 0LL;
  if ( !*(_BYTE *)(a4 + 8) || (v10 = 0, CmIsDevicePresent(a1, v4, v25) >= 0) && v25[0] )
  {
    v8 = *(PCUNICODE_STRING *)a4;
    if ( *(_QWORD *)a4 && v8->Length >= 2u && *v8->Buffer )
    {
      while ( 1 )
      {
        LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 24);
        DeviceRegProp = CmGetDeviceRegProp(
                          a1,
                          v4,
                          0LL,
                          5,
                          (_DWORD *)&NumberOfBytes + 1,
                          *(wchar_t **)(a4 + 16),
                          (unsigned int *)&NumberOfBytes,
                          0);
        v10 = 1;
        if ( !DeviceRegProp && (unsigned int)NumberOfBytes < 2 )
        {
          break;
        }
        if ( DeviceRegProp != -1073741789 )
        {
          if ( !DeviceRegProp )
          {
            *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
            if ( RtlInitUnicodeStringEx(&DestinationString, *(PCWSTR *)(a4 + 16)) >= 0 )
            {
              if ( RtlEqualUnicodeString(*(PCUNICODE_STRING *)a4, &DestinationString, 1u) )
              {
LABEL_44:
                v5 = v28;
                goto LABEL_57;
              }
            }
          }
          break;
        }
        if ( (unsigned int)NumberOfBytes < 2 )
        {
          break;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'GpnP');
        if ( !Pool2 )
        {
          break;
        }
        v21 = *(void **)(a4 + 16);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0);
        }
        *(_DWORD *)(a4 + 24) = NumberOfBytes;
        *(_QWORD *)(a4 + 16) = Pool2;
      }
      v11 = 0;
      while ( LODWORD((&off_1400018F0)[2 * v11 + 1]) != 2 || v31[0] )
      {
        while ( 1 )
        {
LABEL_12:
          v12 = (unsigned int)(&off_1400018F0)[2 * v11 + 1];
          v13 = v31;
          v24 = *(_DWORD *)(a4 + 24);
          if ( v12 == 1 )
          {
            v13 = (wchar_t *)v4;
          }
          LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 24);
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             (__int64)v13,
                             v12,
                             0LL,
                             0LL,
                             (__int64)(&off_1400018F0)[2 * v11],
                             (_DWORD *)&v27 + 1,
                             *(void **)(a4 + 16),
                             v24,
                             (__int64)&v27,
                             0);
          LODWORD(NumberOfBytes) = v27;
          if ( !ObjectProperty && (unsigned int)v27 < 2 )
          {
            break;
          }
          if ( ObjectProperty != -1073741789 )
          {
            if ( ObjectProperty >= 0 && HIDWORD(v27) == 8210 )
            {
              v16 = *(_DWORD *)(a4 + 24);
              if ( v16 > 2 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v16 >> 1) - 2) = 0;
              }
              v17 = *(_DWORD *)(a4 + 24);
              if ( v17 > 4 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v17 >> 1) - 4) = 0;
              }
              for ( i = *(const WCHAR **)(a4 + 16); *i; i += v19 + 1 )
              {
                if ( RtlInitUnicodeStringEx(&DestinationString, i) >= 0
                  && RtlEqualUnicodeString(*(PCUNICODE_STRING *)a4, &DestinationString, 1u) )
                {
                  goto LABEL_44;
                }
                v19 = -1LL;
                do
                {
                  ++v19;
                }
                while ( i[v19] );
              }
            }
            break;
          }
          if ( (unsigned int)v27 < 2 )
          {
            break;
          }
          v22 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v27, 'GpnP');
          if ( !v22 )
          {
            v4 = v29;
            break;
          }
          v23 = *(void **)(a4 + 16);
          if ( v23 )
          {
            ExFreePoolWithTag(v23, 0);
          }
          *(_DWORD *)(a4 + 24) = NumberOfBytes;
          *(_QWORD *)(a4 + 16) = v22;
          v4 = v29;
        }
        if ( (unsigned int)++v11 >= 4 )
        {
          return 0;
        }
      }
      LODWORD(NumberOfBytes) = 78;
      if ( (int)CmGetDeviceRegProp(a1, v4, 0LL, 9, (_DWORD *)&NumberOfBytes + 1, v31, (unsigned int *)&NumberOfBytes, 0) >= 0
        && HIDWORD(NumberOfBytes) == 1
        && (unsigned int)NumberOfBytes >= 2 )
      {
        v31[38] = 0;
        goto LABEL_12;
      }
      return 0;
    }
    else
    {
      v10 = 1;
LABEL_57:
      if ( *(_QWORD *)(a4 + 32) )
      {
        return guard_dispatch_icall_no_overrides(a1, v4, v5, *(_QWORD *)(a4 + 40));
      }
    }
  }
  return v10;
}
