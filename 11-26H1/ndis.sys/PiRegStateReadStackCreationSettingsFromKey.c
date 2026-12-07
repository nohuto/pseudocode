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
  void *v4; // rsi
  int inited; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edi
  __int64 v9; // r9
  PVOID v10; // rax
  NTSTATUS Dword; // eax
  __int64 v12; // r8
  NTSTATUS v13; // eax
  __int64 v14; // r8
  NTSTATUS v15; // eax
  void *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  BOOLEAN v20; // [rsp+98h] [rbp+48h] BYREF
  int v21; // [rsp+A0h] [rbp+50h] BYREF
  PVOID P; // [rsp+A8h] [rbp+58h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  P = 0LL;
  v21 = 0;
  v4 = 0LL;
  v20 = 0;
  v18 = 0LL;
  DestinationString = 0LL;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited >= 0 )
  {
    inited = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, v6, v7, &v18);
    v4 = (void *)v18;
    v8 = inited;
    if ( inited >= 0 )
    {
      LOBYTE(v9) = 1;
      v8 = SeCaptureSecurityDescriptor(v18 + *(unsigned int *)(v18 + 8), 0LL, 1LL, v9, (__int64)&P);
      goto LABEL_5;
    }
  }
  else
  {
    v8 = inited;
  }
  if ( inited == -1073741772 )
  {
    v8 = 0;
  }
LABEL_5:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  if ( P )
  {
    v8 = SeUtilSecurityInfoFromSecurityDescriptor(P, &v20, &v21);
    if ( v8 < 0 )
    {
      goto LABEL_25;
    }
    if ( v20 )
    {
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      v10 = P;
      *(_DWORD *)a2 |= 2u;
      *(_QWORD *)(a2 + 8) = v10;
    }
  }
  Dword = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceType", v6, (_DWORD *)(a2 + 4));
  v8 = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_25;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v13 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceCharacteristics", v12, (_DWORD *)(a2 + 16));
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_25;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v15 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"Exclusive", v14, (_DWORD *)(a2 + 20));
  v8 = v15;
  if ( v15 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)v8;
  }
  if ( v15 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
LABEL_25:
  v16 = *(void **)(a2 + 8);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  return (unsigned int)v8;
}
