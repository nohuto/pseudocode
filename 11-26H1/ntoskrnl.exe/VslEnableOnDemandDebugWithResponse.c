/*
 * XREFs of VslEnableOnDemandDebugWithResponse
 * Callers:
 *     PsIumEnableOnDemandDebugWithResponse
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslEnableOnDemandDebugWithResponse(__int64 a1, volatile void *a2, unsigned int a3)
{
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax
  char PreviousMode; // cl
  _BYTE v9[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-80h]
  __int64 v11; // [rsp+30h] [rbp-78h]
  _BYTE Destination[88]; // [rsp+38h] [rbp-70h] BYREF

  v3 = a3;
  memset_0(v9, 0, 0x68uLL);
  CurrentThread = KeGetCurrentThread();
  result = 3221225506LL;
  if ( (unsigned int)v3 <= 0x50 )
  {
    PreviousMode = CurrentThread->PreviousMode;
    v10 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
    v11 = v3;
    if ( PreviousMode )
    {
      RtlCopyFromUser(Destination, a2, (unsigned int)v3);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, a2, (unsigned int)v3);
    }
    return VslpEnterIumSecureMode(2u, 19, 0, (__int64)v9);
  }
  return result;
}
