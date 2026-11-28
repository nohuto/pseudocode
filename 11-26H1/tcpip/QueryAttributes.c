/*
 * XREFs of QueryAttributes @ 0x1400E04B0
 * Callers:
 *     GetEnterpriseContext @ 0x1400DFF80 (GetEnterpriseContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  _UNICODE_STRING *v6; // rcx
  void *Pool2; // r14
  ULONG Length; // ebp
  int v9; // eax
  ULONG v10; // edi
  int v11; // esi
  KIRQL CurrentIrql; // al
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 result; // rax
  unsigned int v16; // ebx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-88h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v6 = DestinationString;
  ReturnLength[0] = 0;
  Pool2 = 0LL;
  *a3 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v9 = 252;
    v6 = &DestinationString[1];
    v10 = 1;
    v11 = 2;
  }
  else
  {
    v10 = 0;
    Length = 16;
    v9 = 168;
    v11 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length = v9;
    RtlInitUnicodeString(v6, L"EDP://EnterpriseIds");
    v10 = v11;
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v10++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v10++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v10++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( Pool2 )
      ExFreePoolWithTag(Pool2, 0);
    CurrentIrql = KeGetCurrentIrql();
    v13 = 258LL;
    if ( CurrentIrql > 1u )
      v13 = 66LL;
    Pool2 = (void *)ExAllocatePool2(v13, Length, 1950576197LL);
    if ( !Pool2 )
      return 3221225495LL;
    if ( *a1 )
    {
      LODWORD(result) = SeQuerySecurityAttributesToken(*a1, DestinationString, v10, Pool2, Length, ReturnLength);
    }
    else
    {
      v14 = (void *)a1[3];
      LODWORD(result) = v14
                      ? ZwQuerySecurityAttributesToken(v14, DestinationString, v10, Pool2, Length, ReturnLength)
                      : SeQuerySecurityAttributesTokenAccessInformation(
                          a1[2],
                          DestinationString,
                          v10,
                          Pool2,
                          Length,
                          ReturnLength);
    }
    v16 = result;
    if ( (_DWORD)result != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_24;
    Length = ReturnLength[0];
  }
  if ( (_DWORD)result == -1073741275 )
  {
    ExFreePoolWithTag(Pool2, 0);
    result = 0LL;
    *a3 = 0LL;
    return result;
  }
  if ( (int)result < 0 )
  {
LABEL_24:
    ExFreePoolWithTag(Pool2, 0);
    return v16;
  }
  *a3 = Pool2;
  return (unsigned int)result;
}
