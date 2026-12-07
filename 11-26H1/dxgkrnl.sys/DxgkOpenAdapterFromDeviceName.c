/*
 * XREFs of DxgkOpenAdapterFromDeviceName
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiValidateDeviceName
 *     DxgkCloseAdapterImpl
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkOpenAdapterFromDeviceName(char *Source)
{
  __int64 v2; // r8
  WCHAR *v3; // r9
  __int64 v4; // rdx
  WCHAR *v5; // rax
  int v6; // r10d
  __int64 v7; // rcx
  WCHAR v8; // r11
  struct DXGPROCESS *Current; // r14
  int DeviceObjectPointer; // edi
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // [rsp+50h] [rbp-2B8h] BYREF
  int v18; // [rsp+54h] [rbp-2B4h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-2B0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-2A8h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-2A0h] BYREF
  WCHAR *v22; // [rsp+80h] [rbp-288h]
  __int64 v23; // [rsp+88h] [rbp-280h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-278h] BYREF
  WCHAR *v25; // [rsp+A0h] [rbp-268h]
  __int64 v26; // [rsp+A8h] [rbp-260h]
  __int64 v27; // [rsp+B0h] [rbp-258h]
  volatile void *Address[2]; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-240h]
  __int64 v30; // [rsp+D0h] [rbp-238h]
  WCHAR SourceString[256]; // [rsp+E0h] [rbp-228h] BYREF

  *(_OWORD *)Address = 0LL;
  v29 = 0LL;
  DestinationString = 0LL;
  memset(SourceString, 0, sizeof(SourceString));
  RtlCopyFromUser(Address, Source, 0x18uLL);
  ProbeForRead(Address[0], 0x200uLL, 1u);
  v18 = 0;
  v2 = 2147483646LL;
  v27 = 2147483646LL;
  v3 = (WCHAR *)Address[0];
  v25 = (WCHAR *)Address[0];
  v4 = 256LL;
  v26 = 256LL;
  v5 = SourceString;
  v22 = SourceString;
  v6 = 0;
  v7 = 0LL;
  v23 = 0LL;
  while ( v4 )
  {
    if ( !v2 )
    {
      goto LABEL_8;
    }
    v8 = *v3;
    if ( !*v3 )
    {
      goto LABEL_8;
    }
    v25 = ++v3;
    *v5++ = v8;
    v22 = v5;
    v26 = --v4;
    v27 = --v2;
    v23 = ++v7;
  }
  v22 = --v5;
  v23 = --v7;
  v6 = -2147483643;
LABEL_8:
  *v5 = 0;
  v18 = v6;
  if ( v6 < 0 )
  {
    return -1073741811LL;
  }
  Current = DXGPROCESS::GetCurrent(v7, v4);
  if ( Current )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( DestinationString.Length > 1u && SourceString[1] == 92 )
    {
      SourceString[1] = 63;
    }
    if ( (int)DpiValidateDeviceName(&DestinationString) < 0 )
    {
      DeviceObjectPointer = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 643;
    }
    else
    {
      FileObject = 0LL;
      DeviceObject = 0LL;
      DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
      memset(v21, 0, sizeof(v21));
      v12 = 0;
      v17 = 0;
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_21;
      }
      *(_QWORD *)v21 = DeviceObject;
      ObfReferenceObject(DeviceObject);
      ObfDereferenceObject(FileObject);
      FileObject = 0LL;
      DeviceObjectPointer = DxgkOpenAdapter((struct _D3DKMT_OPENADAPTER *)v21, v13, v14);
      ObfDereferenceObject(DeviceObject);
      DeviceObject = 0LL;
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_21;
      }
      v12 = *(_DWORD *)&v21[8];
      v17 = *(_DWORD *)&v21[8];
      if ( DXGPROCESS::IsRemoteConnection(Current) )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 464LL))(*(_QWORD *)&v21[12]);
        DeviceObjectPointer = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry1(3LL, v16);
          WdLogGlobalForLineNumber = 689;
        }
      }
      if ( DeviceObjectPointer < 0 )
      {
LABEL_21:
        *(_DWORD *)&v21[8] = 0;
        *(_QWORD *)&v21[12] = 0LL;
      }
      RtlWriteULongToUser((_DWORD *)Source + 2, *(int *)&v21[8]);
      v30 = *(_QWORD *)&v21[12];
      RtlWriteULong64ToUser(
        Source + 12,
        *(unsigned int *)&v21[12] | (unsigned __int64)((__int64)*(int *)&v21[16] << 32));
      if ( DeviceObjectPointer < 0 )
      {
        if ( v12 )
        {
          v17 = v12;
          DxgkCloseAdapterImpl(&v17, 0, v15);
        }
      }
    }
  }
  else
  {
    DeviceObjectPointer = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)DeviceObjectPointer;
}
