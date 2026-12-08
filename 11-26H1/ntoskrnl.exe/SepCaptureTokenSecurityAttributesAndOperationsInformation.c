/*
 * XREFs of SepCaptureTokenSecurityAttributesAndOperationsInformation
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ProbeForRead
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureTokenSecurityOperations
 *     SepFreeCapturedTokenSecurityAttributesInformation
 */

__int64 __fastcall SepCaptureTokenSecurityAttributesAndOperationsInformation(__int64 a1, char a2, __int64 *a3)
{
  unsigned int *ULong64FromUser; // rax
  unsigned int *v7; // rdi
  __int64 v8; // rax
  _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v9; // rbx
  unsigned int ULongFromUser; // r14d
  __int64 result; // rax
  int v12; // ebx
  _QWORD *Pool2; // rax
  PVOID v14; // rcx
  PVOID P; // [rsp+80h] [rbp+18h] BYREF
  PVOID v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  P = 0LL;
  *a3 = 0LL;
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 8) )
    {
      return 3221225485LL;
    }
    *a3 = a1;
    return 0LL;
  }
  if ( (a1 & 3) != 0 )
  {
    goto LABEL_11;
  }
  ULong64FromUser = (unsigned int *)RtlReadULong64FromUser(a1 + 8);
  v7 = ULong64FromUser;
  if ( !ULong64FromUser )
  {
    return 3221225485LL;
  }
  ProbeForRead(ULong64FromUser, 1uLL, 4u);
  v8 = RtlReadULong64FromUser(a1);
  v9 = (_TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)v8;
  ULongFromUser = 0;
  if ( v8 )
  {
    if ( (v8 & 3) == 0 )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)(v8 + 4));
      goto LABEL_7;
    }
LABEL_11:
    ExRaiseDatatypeMisalignment();
  }
  if ( *v7 != 1 )
  {
    return 3221225485LL;
  }
LABEL_7:
  result = SepCaptureTokenSecurityOperations(v7, ULongFromUser, a2, (unsigned int **)&P);
  if ( (int)result >= 0 )
  {
    if ( v9 && (v12 = SepCaptureTokenSecurityAttributesInformation(v9, v7, ULongFromUser, a2, 1, &v16), v12 < 0) )
    {
      v16 = 0LL;
      v14 = P;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'oAeS');
      v14 = P;
      if ( !Pool2 )
      {
        v12 = -1073741801;
        goto LABEL_25;
      }
      Pool2[1] = P;
      *Pool2 = v16;
      *a3 = (__int64)Pool2;
      v12 = 0;
    }
    if ( v12 >= 0 )
    {
      return (unsigned int)v12;
    }
LABEL_25:
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    if ( v16 )
    {
      SepFreeCapturedTokenSecurityAttributesInformation(v16);
    }
    return (unsigned int)v12;
  }
  return result;
}
