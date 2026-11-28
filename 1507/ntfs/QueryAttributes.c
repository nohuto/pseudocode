/*
 * XREFs of QueryAttributes @ 0x1C001CB94
 * Callers:
 *     GetEnterpriseId @ 0x1C001C9B4 (GetEnterpriseId.c)
 *     QueryPolicyFlags @ 0x1C001CA94 (QueryPolicyFlags.c)
 *     QueryEnterpriseIds @ 0x1C004BFC4 (QueryEnterpriseIds.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall QueryAttributes(__int64 a1, char a2, _QWORD *a3)
{
  PVOID PoolWithTag; // rbx
  ULONG Length; // esi
  ULONG v8; // ebp
  int v9; // eax
  unsigned int v10; // edi
  ULONG ReturnLength; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString[3]; // [rsp+38h] [rbp-60h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  ReturnLength = 0;
  PoolWithTag = 0LL;
  *a3 = 0LL;
  Length = 16;
  v8 = 0;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v8 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v8++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v8++], L"EDP://IntentEnterpriseId");
  }
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, Length, 0x74436E45u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741801;
    v9 = *(_QWORD *)a1
       ? SeQuerySecurityAttributesToken(*(_QWORD *)a1, DestinationString, v8, PoolWithTag, Length, &ReturnLength)
       : ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 16), DestinationString, v8, PoolWithTag, Length, &ReturnLength);
    v10 = v9;
    if ( v9 != -1073741789 )
      break;
    if ( Length >= ReturnLength )
      goto LABEL_22;
    Length = ReturnLength;
  }
  if ( v9 == -1073741275 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v10 = 0;
LABEL_15:
    *a3 = PoolWithTag;
    return v10;
  }
  if ( v9 >= 0 )
    goto LABEL_15;
LABEL_22:
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
