/*
 * XREFs of SepAddTokenOriginClaim
 * Callers:
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeSubProcessToken
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlUShortAdd
 */

__int64 __fastcall SepAddTokenOriginClaim(__int64 a1, int a2, __int64 a3, char a4)
{
  int appended; // edi
  int v6; // eax
  __int64 v7; // r14
  __int64 v8; // rax
  wchar_t *v9; // rax
  _DWORD *v10; // rcx
  const UNICODE_STRING *v11; // rsi
  wchar_t *Buffer; // rbx
  USHORT MaximumLength; // r12
  __int16 v14; // cx
  SIZE_T v15; // rdi
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int128 v19; // [rsp+20h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  UNICODE_STRING v21; // [rsp+40h] [rbp-39h] BYREF
  int v22; // [rsp+50h] [rbp-29h]
  int v23; // [rsp+54h] [rbp-25h]
  int v24; // [rsp+58h] [rbp-21h]
  const UNICODE_STRING *v25; // [rsp+60h] [rbp-19h]
  __int128 v26; // [rsp+68h] [rbp-11h] BYREF
  UNICODE_STRING String2; // [rsp+78h] [rbp-1h] BYREF
  UNICODE_STRING SourceString; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+98h] [rbp+1Fh]
  USHORT pusResult; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+F0h] [rbp+77h] BYREF

  *(_QWORD *)&SourceString.Length = 1966108LL;
  v29 = 0LL;
  *(_QWORD *)&String2.Length = 1441812LL;
  SourceString.Buffer = L"POLICYAPPID://";
  appended = 0;
  String2.Buffer = (wchar_t *)L"SYSAGENTID";
  v31 = 0LL;
  pusResult = 0;
  DestinationString = 0LL;
  v19 = 0LL;
  v26 = 0LL;
  if ( a2 == 552 )
  {
    v6 = *(_DWORD *)a1;
    v7 = a1;
    if ( *(_DWORD *)a1 )
    {
      *(_QWORD *)&v26 = a1;
      DWORD2(v26) = 524;
    }
    v8 = a1 & -(__int64)(v6 != 0);
  }
  else
  {
    v7 = 0LL;
    *(_QWORD *)&v26 = a1;
    DWORD2(v26) = a2;
    v8 = a1;
  }
  if ( v8 )
  {
    *(_QWORD *)&v19 = 0x100000001LL;
    *((_QWORD *)&v19 + 1) = &v21;
    if ( a4 )
    {
      *(_DWORD *)(&v21.MaximumLength + 1) = v31;
      v9 = L"SMARTLOCKER://SMARTSCREENORIGINCLAIMNOTINHERITED";
      *(_DWORD *)&v21.Length = 6422624;
    }
    else
    {
      *(_QWORD *)&v21.Length = 4849736LL;
      v9 = L"SMARTLOCKER://SMARTSCREENORIGINCLAIM";
    }
    v10 = *(_DWORD **)(a3 + 776);
    v21.Buffer = v9;
    v22 = 16;
    v25 = (const UNICODE_STRING *)&v26;
    v24 = 1;
    v23 = 65;
    LODWORD(v31) = 4;
    appended = AuthzBasepSetSecurityAttributesToken(v10, (int *)&v31, (__int64)&v19);
    if ( appended < 0 )
    {
      goto LABEL_29;
    }
  }
  if ( !v7 )
  {
LABEL_29:
    Buffer = DestinationString.Buffer;
  }
  else
  {
    v11 = *(const UNICODE_STRING **)(v7 + 528);
    RtlInitUnicodeString(&DestinationString, 0LL);
    Buffer = DestinationString.Buffer;
    if ( v11 )
    {
      MaximumLength = DestinationString.MaximumLength;
      do
      {
        if ( !RtlEqualUnicodeString(v11 - 2, &String2, 1u) )
        {
          appended = RtlUShortAdd(0x1Cu, v11[-2].Length, &pusResult);
          if ( appended < 0 )
          {
            goto LABEL_30;
          }
          appended = RtlUShortAdd(pusResult, v14 - 26, &pusResult);
          if ( appended < 0 )
          {
            goto LABEL_30;
          }
          v15 = pusResult;
          DestinationString.Length = 0;
          if ( pusResult > MaximumLength )
          {
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 'COeS');
            }
            DestinationString.MaximumLength = v15;
            DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'COeS');
            Buffer = DestinationString.Buffer;
            if ( !DestinationString.Buffer )
            {
              appended = -1073741670;
              goto LABEL_30;
            }
          }
          RtlCopyUnicodeString(&DestinationString, &SourceString);
          appended = RtlAppendUnicodeStringToString(&DestinationString, v11 - 2);
          if ( appended < 0 )
          {
            goto LABEL_29;
          }
          MaximumLength = DestinationString.MaximumLength;
          Buffer = DestinationString.Buffer;
          v16 = *(_DWORD **)(a3 + 776);
          *((_QWORD *)&v19 + 1) = &v21;
          v21 = DestinationString;
          v25 = v11 - 1;
          *(_QWORD *)&v19 = 0x100000001LL;
          v22 = 3;
          v24 = 1;
          v23 = 65;
          LODWORD(v31) = 4;
          appended = AuthzBasepSetSecurityAttributesToken(v16, (int *)&v31, (__int64)&v19);
          if ( appended < 0 )
          {
            goto LABEL_30;
          }
        }
        v11 = *(const UNICODE_STRING **)&v11->Length;
      }
      while ( v11 );
    }
    if ( (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(v7 + 536)
      && *(_DWORD *)(v7 + 540) )
    {
      v17 = *(_DWORD **)(a3 + 776);
      *(_QWORD *)&v26 = v7 + 536;
      *(_DWORD *)(&v21.MaximumLength + 1) = v29;
      v21.Buffer = L"WESP://Permission";
      v25 = (const UNICODE_STRING *)&v26;
      *((_QWORD *)&v19 + 1) = &v21;
      DWORD2(v26) = 16;
      v22 = 16;
      v24 = 1;
      *(_DWORD *)&v21.Length = 2359330;
      v23 = 65;
      *(_QWORD *)&v19 = 0x100000001LL;
      LODWORD(v31) = 4;
      appended = AuthzBasepSetSecurityAttributesToken(v17, (int *)&v31, (__int64)&v19);
    }
  }
LABEL_30:
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'COeS');
  }
  return (unsigned int)appended;
}
