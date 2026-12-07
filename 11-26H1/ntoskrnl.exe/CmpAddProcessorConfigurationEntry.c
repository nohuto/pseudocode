/*
 * XREFs of CmpAddProcessorConfigurationEntry
 * Callers:
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 * Callees:
 *     __security_check_cookie
 *     CmpInitializeRegistryNode
 *     KeBugCheck
 *     memset_0
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     sprintf_s
 *     strcpy_s
 *     ZwClose
 *     ZwSetValueKey
 */

NTSTATUS __fastcall CmpAddProcessorConfigurationEntry(__int64 a1, int a2, void *a3)
{
  char v6; // al
  const char *v7; // r8
  __int64 v8; // rax
  NTSTATUS result; // eax
  bool v10; // zf
  __int64 v11; // rax
  NTSTATUS v12; // eax
  HANDLE v13; // rsi
  NTSTATUS v14; // edi
  __int64 v16; // r15
  const char *v17; // r15
  _OWORD *v22; // r8
  unsigned int v23; // r9d
  __int64 v29; // rcx
  _QWORD *v30; // r14
  HANDLE Handle[2]; // [rsp+40h] [rbp-C0h] BYREF
  int Data; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  STRING SourceString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v37[24]; // [rsp+90h] [rbp-70h] BYREF
  int v38; // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+ACh] [rbp-54h]
  int v40; // [rsp+B8h] [rbp-48h]
  __int16 v41; // [rsp+BCh] [rbp-44h]
  __int16 v42; // [rsp+BEh] [rbp-42h]
  int v43; // [rsp+C4h] [rbp-3Ch]
  char *v44; // [rsp+C8h] [rbp-38h]
  _OWORD v45[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v46; // [rsp+110h] [rbp+10h]
  char DstBuf[128]; // [rsp+120h] [rbp+20h] BYREF

  Data = 0;
  Handle[0] = 0LL;
  v46 = 0;
  KeyHandle = (HANDLE)-1LL;
  SourceString = 0LL;
  memset(v45, 0, sizeof(v45));
  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset_0(v37, 0, 0x48uLL);
  v41 = *(unsigned __int8 *)(a1 + 208);
  v42 = *(unsigned __int8 *)(a1 + 209);
  v44 = DstBuf;
  v6 = *(_BYTE *)(a1 + 141);
  v38 = 1;
  v39 = 1;
  v40 = a2;
  switch ( v6 )
  {
    case 1:
      v7 = "AMD64 Family %u Model %u Stepping %u";
      break;
    case 2:
      v7 = "Intel64 Family %u Model %u Stepping %u";
      break;
    case 3:
      v7 = "VIA64 Family %u Model %u Stepping %u";
      break;
    default:
      KeBugCheck(0x5Du);
  }
  sprintf_s(
    DstBuf,
    0x80uLL,
    v7,
    (unsigned int)*(char *)(a1 + 64),
    HIBYTE(*(unsigned __int16 *)(a1 + 66)),
    (unsigned __int8)*(_WORD *)(a1 + 66));
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( DstBuf[v8] );
  v43 = v8 + 1;
  result = CmpInitializeRegistryNode((__int64)v37, a3, &KeyHandle, -1, -1, (__int64)&CmpDeviceIndexTable);
  if ( result >= 0 )
  {
    memset_0(v37, 0, 0x48uLL);
    v10 = *(_BYTE *)(a1 + 64) == 3;
    v41 = *(unsigned __int8 *)(a1 + 208);
    v42 = *(unsigned __int8 *)(a1 + 209);
    v44 = DstBuf;
    v38 = 1;
    v39 = 2;
    v40 = a2;
    if ( v10 )
    {
      strcpy_s(DstBuf, 0x80uLL, "80387");
    }
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( DstBuf[v11] );
    v43 = v11 + 1;
    v12 = CmpInitializeRegistryNode((__int64)v37, a3, Handle, -1, -1, (__int64)&CmpDeviceIndexTable);
    v13 = KeyHandle;
    v14 = v12;
    if ( v12 >= 0 )
    {
      ZwClose(Handle[0]);
      _RAX = 0x80000000LL;
      v16 = -(__int64)(*(_BYTE *)(a1 + 65) != 0);
      LODWORD(Handle[0]) = 0;
      v17 = (const char *)((a1 + 36944) & v16);
      __asm { cpuid }
      HIDWORD(Handle[0]) = _RBX;
      Handle[1] = (HANDLE)__PAIR64__(_RDX, _RCX);
      if ( (unsigned int)_RAX < 0x80000004 )
      {
        goto LABEL_39;
      }
      v22 = v45;
      v23 = -2147483646;
      do
      {
        _RAX = v23;
        __asm { cpuid }
        ++v23;
        Handle[0] = (HANDLE)__PAIR64__(_RBX, _RAX);
        Handle[1] = (HANDLE)__PAIR64__(_RDX, _RCX);
        *v22++ = *(_OWORD *)Handle;
      }
      while ( v23 <= 0x80000004 );
      LOBYTE(v46) = 0;
      if ( !v22 )
      {
        goto LABEL_39;
      }
      RtlInitUnicodeString(&DestinationString, L"ProcessorNameString");
      LODWORD(v29) = 0;
      if ( LOBYTE(v45[0]) == 32 )
      {
        do
        {
          v29 = (unsigned int)(v29 + 1);
        }
        while ( *((_BYTE *)v45 + v29) == 32 );
      }
      RtlInitAnsiString(&SourceString, (PCSZ)v45 + (unsigned int)v29);
      v14 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
      if ( v14 >= 0 )
      {
        v14 = ZwSetValueKey(v13, &DestinationString, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
        RtlFreeAnsiString(&UnicodeString);
        if ( v14 >= 0 )
        {
LABEL_39:
          if ( !v17
            || (RtlInitUnicodeString(&DestinationString, L"VendorIdentifier"),
                RtlInitAnsiString(&SourceString, v17),
                v14 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u),
                v14 >= 0)
            && (v14 = ZwSetValueKey(v13, &DestinationString, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2),
                RtlFreeAnsiString(&UnicodeString),
                v14 >= 0) )
          {
            if ( !*(_QWORD *)(a1 + 36960)
              || (Data = *(_DWORD *)(a1 + 36960),
                  RtlInitUnicodeString(&DestinationString, L"FeatureSet"),
                  v14 = ZwSetValueKey(v13, &DestinationString, 0, 4u, &Data, 4u),
                  v14 >= 0) )
            {
              if ( !*(_DWORD *)(a1 + 68)
                || (RtlInitUnicodeString(&DestinationString, L"~MHz"),
                    v14 = ZwSetValueKey(v13, &DestinationString, 0, 4u, (PVOID)(a1 + 68), 4u),
                    v14 >= 0) )
              {
                v30 = (_QWORD *)(a1 + 36968);
                if ( *v30 )
                {
                  RtlInitUnicodeString(&DestinationString, L"Update Revision");
                  v14 = ZwSetValueKey(v13, &DestinationString, 0, 3u, v30, 8u);
                }
              }
            }
          }
        }
      }
    }
    if ( v13 != (HANDLE)-1LL )
    {
      ZwClose(v13);
    }
    return v14;
  }
  return result;
}
