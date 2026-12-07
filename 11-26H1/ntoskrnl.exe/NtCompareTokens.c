/*
 * XREFs of NtCompareTokens
 * Callers:
 *     DifNtCompareTokensWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlWriteUCharToUser
 *     SeCompareTokens
 */

NTSTATUS NtCompareTokens(HANDLE FirstTokenHandle, HANDLE SecondTokenHandle, PBOOLEAN Equal)
{
  PVOID v5; // rdi
  bool v6; // bl
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS v8; // r14d
  PVOID Token; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+38h] [rbp-30h] BYREF
  bool v13; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0;
  v13 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Token = 0LL;
  v8 = ObReferenceObjectByHandle(FirstTokenHandle, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_8;
  }
  if ( FirstTokenHandle == SecondTokenHandle )
  {
    goto LABEL_14;
  }
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(SecondTokenHandle, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Object, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_6;
  }
  v5 = Object;
  if ( Token == Object )
  {
LABEL_14:
    v6 = 1;
  }
  else
  {
    v8 = SeCompareTokens(Token, Object, &v13);
    v6 = v13;
  }
LABEL_6:
  if ( Token )
  {
    ObfDereferenceObject(Token);
  }
LABEL_8:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( PreviousMode )
  {
    RtlWriteUCharToUser(Equal, v6);
  }
  else
  {
    *Equal = v6;
  }
  return v8;
}
