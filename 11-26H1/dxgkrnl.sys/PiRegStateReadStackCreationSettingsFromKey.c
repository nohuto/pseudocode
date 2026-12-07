/*
 * XREFs of PiRegStateReadStackCreationSettingsFromKey
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 * Callees:
 *     CmRegUtilUcValueGetFullBuffer
 *     CmRegUtilWstrValueGetDword
 *     SeUtilSecurityInfoFromSecurityDescriptor
 *     WdmlibRtlInitUnicodeStringEx
 */

__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, __int64 a2)
{
  _DWORD *v2; // r13
  _DWORD *v3; // r15
  _DWORD *v4; // r12
  PVOID v7; // rsi
  int inited; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // r10
  int FullBuffer; // eax
  __int64 v13; // r9
  PVOID v14; // rax
  NTSTATUS Dword; // eax
  __int64 v16; // r8
  NTSTATUS v17; // eax
  __int64 v18; // r8
  NTSTATUS v19; // eax
  void *v20; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  BOOLEAN v24; // [rsp+98h] [rbp+48h] BYREF
  int v25; // [rsp+A0h] [rbp+50h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  v2 = (_DWORD *)(a2 + 4);
  v3 = (_DWORD *)(a2 + 16);
  *(_DWORD *)a2 = 0;
  v4 = (_DWORD *)(a2 + 20);
  *(_QWORD *)(a2 + 8) = 0LL;
  SecurityDescriptor = 0LL;
  v25 = 0;
  v24 = 0;
  P = 0LL;
  *(_DWORD *)(a2 + 4) = 0;
  v7 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  DestinationString = 0LL;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, v9, v10, &P),
        v7 = P,
        v11 = 0LL,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
    {
      SecurityDescriptor = v11;
      inited = (int)v11;
    }
  }
  else
  {
    LOBYTE(v13) = 1;
    inited = SeCaptureSecurityDescriptor(
               (__int64)P + *((unsigned int *)P + 2),
               0LL,
               1LL,
               v13,
               (__int64)&SecurityDescriptor);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  if ( SecurityDescriptor )
  {
    inited = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor, &v24, &v25);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    if ( v24 )
    {
      ExFreePoolWithTag(SecurityDescriptor, 0);
    }
    else
    {
      v14 = SecurityDescriptor;
      *(_DWORD *)a2 |= 2u;
      *(_QWORD *)(a2 + 8) = v14;
    }
  }
  Dword = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceType", v9, v2);
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v17 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceCharacteristics", v16, v3);
  inited = v17;
  if ( v17 < 0 )
  {
    if ( v17 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v19 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"Exclusive", v18, v4);
  inited = v19;
  if ( v19 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v19 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
LABEL_24:
  v20 = *(void **)(a2 + 8);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *v2 = 0;
  *v3 = 0;
  *v4 = 0;
  return (unsigned int)inited;
}
