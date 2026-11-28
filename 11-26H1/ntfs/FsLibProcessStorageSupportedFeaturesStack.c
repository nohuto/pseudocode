/*
 * XREFs of FsLibProcessStorageSupportedFeaturesStack @ 0x14011CAC8
 * Callers:
 *     FsLibProcessStorageSupportedFeatures @ 0x14011C9DC (FsLibProcessStorageSupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x14011CD30 (FsLibSetStorageSupportedFeatureFailure.c)
 *     FsLibExtractDriverName @ 0x14011D018 (FsLibExtractDriverName.c)
 *     FsLibGetRegDwordValue @ 0x14011D0D4 (FsLibGetRegDwordValue.c)
 */

LONG_PTR __fastcall FsLibProcessStorageSupportedFeaturesStack(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  LONG_PTR result; // rax
  _DEVICE_OBJECT *v11; // rdi
  __int64 v12; // r13
  int v13; // ebx
  int v14; // ebx
  PDEVICE_OBJECT LowerDeviceObject; // rsi
  __int64 v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h]
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  char v23; // [rsp+80h] [rbp-80h] BYREF

  v21 = a5;
  v20 = a6;
  v18 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"StorageSupportedFeatures");
  result = (LONG_PTR)IoGetAttachedDeviceReference(a3);
  v11 = (_DEVICE_OBJECT *)result;
  if ( result )
  {
    do
    {
      v12 = *((_QWORD *)v11 + 1);
      *(_QWORD *)&Destination.Length = 20971520LL;
      Destination.Buffer = (PWCH)&v23;
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\");
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(v12 + 48) + 24LL));
      RtlAppendUnicodeToString(&Destination, L"\\Parameters");
      if ( (int)FsLibGetRegDwordValue(&Destination, &DestinationString, &v18) >= 0 )
      {
        v13 = v18;
        *a1 &= v18;
        LODWORD(v17) = *a1;
        LODWORD(v16) = v13;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibProcessStorageSupportedFeaturesStack: DevObj=%p, DriverName=\"%wZ\", regValue=%d SSF=%d\n",
          v11,
          v12 + 56,
          v16,
          v17);
      }
      else
      {
        FsLibSetStorageSupportedFeatureFailure(
          v12,
          v21,
          v20,
          L"The driver's StorageSupportedFeatures registry value is not defined");
        LOBYTE(v13) = 0;
        *a1 = 0;
        LODWORD(v16) = 0;
        v18 = 0;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibProcessStorageSupportedFeaturesStack: DevObj=%p, DriverName=\"%wZ\", SSF=%d (No Registry Value)\n",
          v11,
          v12 + 56,
          v16);
      }
      v14 = v13 & 1;
      if ( !v14 )
        FsLibSetStorageSupportedFeatureFailure(
          v12,
          v21,
          v20,
          L"The driver does not support the given StorageSupportedfeature");
      LowerDeviceObject = IoGetLowerDeviceObject(v11);
      if ( !LowerDeviceObject && a4 )
      {
        if ( a7 )
        {
          if ( v14 )
            *a7 |= 1u;
        }
        FsLibExtractDriverName(v12, a4);
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibProcessStorageSupportedFeaturesStack: BottomDevObj=%p, BottomDriverName=\"%wZ\"\n",
          v11,
          a4);
      }
      result = ObfDereferenceObject(v11);
      v11 = LowerDeviceObject;
    }
    while ( LowerDeviceObject );
  }
  return result;
}
