/*
 * XREFs of DxgkIsGraphicsPartitionApplication
 * Callers:
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DxgkIsGraphicsPartitionApplication(PEPROCESS Process)
{
  char v2; // si
  PACCESS_TOKEN v3; // rdi
  NTSTATUS v4; // eax
  int v5; // ebx
  char v6; // r12
  int v7; // r15d
  PACCESS_TOKEN v9; // rdi
  NTSTATUS v10; // ebx
  WCHAR *v11; // rax
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  WCHAR *i; // rdi
  BOOLEAN HasCapability; // [rsp+50h] [rbp-B0h] BYREF
  BOOLEAN v16; // [rsp+51h] [rbp-AFh] BYREF
  BOOLEAN Packaged[6]; // [rsp+52h] [rbp-AEh] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v20; // [rsp+68h] [rbp-98h]
  _PS_PKG_CLAIM PkgClaim; // [rsp+70h] [rbp-90h] BYREF
  PVOID TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR PackageSize; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle[3]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v26; // [rsp+B0h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR PackageFullName[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v30[144]; // [rsp+200h] [rbp+100h] BYREF

  v2 = 1;
  if ( ExGetPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1556;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ExGetPreviousMode() == UserMode",
      1556LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  TokenInformation = 0LL;
  v3 = PsReferencePrimaryToken(Process);
  v4 = SeQueryInformationToken(v3, TokenIsAppContainer, &TokenInformation);
  Handle[1] = (HANDLE)1441812;
  v5 = v4;
  Handle[2] = L"WIN://BGKD";
  v6 = SeSecurityAttributePresent((__int64)v3);
  PkgClaim = 0LL;
  RtlQueryPackageClaims(v3, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
  v7 = PkgClaim.Flags & 5;
  PsDereferencePrimaryToken(v3);
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Process);
    WdLogGlobalForLineNumber = 1580;
    return 0;
  }
  if ( !TokenInformation && v7 != 5 || v6 == 1 )
  {
    return 0;
  }
  *(_QWORD *)&CapabilityName.Length = 1703960LL;
  CapabilityName.Buffer = L"hevcPlayback";
  v26.Buffer = L"expandedResources";
  *(_QWORD *)&v26.Length = 2359330LL;
  HasCapability = 0;
  v16 = 0;
  if ( v7 != 5 )
  {
    if ( RtlCapabilityCheck(0LL, &CapabilityName, &HasCapability) < 0 )
    {
      HasCapability = 0;
    }
    if ( RtlCapabilityCheck(0LL, &v26, &v16) < 0 )
    {
      v16 = 0;
    }
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) )
  {
    if ( HasCapability )
    {
      goto LABEL_32;
    }
    if ( v16 )
    {
      return 0;
    }
    PackageSize = 256LL;
    Packaged[0] = 0;
    v9 = PsReferencePrimaryToken(Process);
    v10 = RtlQueryPackageIdentity(v9, PackageFullName, &PackageSize, 0LL, 0LL, Packaged);
    PsDereferencePrimaryToken(v9);
    if ( v10 >= 0 && Packaged[0] )
    {
      v19 = 8519680LL;
      v20 = v30;
      v11 = PackageFullName;
      v12 = 0;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      if ( PackageFullName[0] != 95 )
      {
        do
        {
          if ( !*v11 )
          {
            break;
          }
          ++v11;
          v12 += 2;
        }
        while ( *v11 != 95 );
      }
      v13 = 0;
      for ( i = (WCHAR *)((char *)&DestinationString.Buffer + PackageSize + 6); *i != 95 && i != PackageFullName; --i )
      {
        v13 += 2;
      }
      if ( (unsigned __int64)(v13 + v12) + 2 <= 0x82 )
      {
        KeyHandle = 0LL;
        DestinationString = 0LL;
        memmove(v30, PackageFullName, v12);
        memmove(&v20[v12], i, v13 + 2LL);
        LOWORD(v19) = v13 + v12;
        RtlInitUnicodeString(
          &DestinationString,
          L"\\REGISTRY\\MACHINE\\OSDATA\\Software\\Microsoft\\Durango\\LiveSettings\\HevcOverride");
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
        {
          ObjectAttributes.RootDirectory = KeyHandle;
          Handle[0] = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v19;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(Handle, KEY_READ, &ObjectAttributes) >= 0 )
          {
            HasCapability = 1;
            ZwClose(Handle[0]);
          }
          ZwClose(KeyHandle);
        }
      }
    }
  }
  if ( !HasCapability )
  {
    return 0;
  }
LABEL_32:
  if ( v16 )
  {
    return 0;
  }
  return v2;
}
