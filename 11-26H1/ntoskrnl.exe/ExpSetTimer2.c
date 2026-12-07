/*
 * XREFs of ExpSetTimer2
 * Callers:
 *     DifNtCancelTimer2Wrapper
 *     DifNtSetIRTimerWrapper
 *     NtCancelTimer2
 *     NtSetIRTimer
 *     NtSetTimer2
 * Callees:
 *     __security_check_cookie
 *     ExpSetTimerObject2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 */

NTSTATUS __fastcall ExpSetTimer2(HANDLE Handle, __int64 a2, __int64 a3, __int128 *p_Destination)
{
  _QWORD *v6; // rsi
  __int64 ULong64FromUser; // rbx
  NTSTATUS result; // eax
  int v10; // ebx
  PVOID Object; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-60h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF

  v6 = (_QWORD *)a2;
  v12[0] = 0LL;
  Destination = 0LL;
  Object = 0LL;
  ULong64FromUser = 0LL;
  if ( a2 && KeGetCurrentThread()->PreviousMode )
  {
    v12[0] = RtlReadULong64FromUser(a2);
    v6 = v12;
    v12[1] = v12;
    if ( a3 )
    {
      ULong64FromUser = RtlReadULong64FromUser(a3);
      v12[2] = ULong64FromUser;
    }
    if ( p_Destination )
    {
      RtlCopyFromUser(&Destination, p_Destination, 0x10uLL);
      p_Destination = &Destination;
      v12[3] = &Destination;
    }
  }
  result = ObReferenceObjectByHandleWithTag(
             Handle,
             2u,
             ExpIRTimerObjectType,
             KeGetCurrentThread()->PreviousMode,
             'STrI',
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v10 = ExpSetTimerObject2((__int64)Object, v6, ULong64FromUser, (__int64)p_Destination);
    ObfDereferenceObjectWithTag(Object, 'STrI');
    return v10;
  }
  return result;
}
