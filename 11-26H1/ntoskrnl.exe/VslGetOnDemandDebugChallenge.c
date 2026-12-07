/*
 * XREFs of VslGetOnDemandDebugChallenge
 * Callers:
 *     PsIumGetOnDemandDebugChallenge
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslGetOnDemandDebugChallenge(__int64 a1, volatile void *a2, unsigned int a3, _DWORD *a4)
{
  char PreviousMode; // r14
  __int64 result; // rax
  int v10; // ebx
  size_t v11; // rdi
  __int64 *v12[10]; // [rsp+40h] [rbp-10F8h] BYREF
  _BYTE v13[8]; // [rsp+90h] [rbp-10A8h] BYREF
  unsigned __int64 v14; // [rsp+98h] [rbp-10A0h]
  size_t Length; // [rsp+A0h] [rbp-1098h]
  __int64 *v16; // [rsp+A8h] [rbp-1090h]
  struct _MDL Source[85]; // [rsp+100h] [rbp-1038h] BYREF

  memset_0(v13, 0, 0x68uLL);
  memset_0(v12, 0, 0x48uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  result = VslpLockPagesForTransfer((__int64)v12, Source, 0x1000u, 1, 0);
  if ( (int)result >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
    Length = (size_t)v12[0];
    v16 = v12[7];
    v10 = VslpEnterIumSecureMode(2u, 18, 0, (__int64)v13);
    VslpUnlockPagesForTransfer(v12);
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)Length;
      if ( PreviousMode )
      {
        RtlWriteULongToUser(a4, Length);
      }
      else
      {
        *a4 = Length;
      }
      if ( (unsigned int)v11 <= a3 )
      {
        if ( a2 )
        {
          if ( PreviousMode )
          {
            RtlCopyToUser(a2, Source, v11);
          }
          else
          {
            RtlCopyVolatileMemory(a2, Source, v11);
          }
        }
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
    return (unsigned int)v10;
  }
  return result;
}
