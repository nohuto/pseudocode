/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1400D063C
 * Callers:
 *     IpPowerSourceChangeHandler @ 0x1400D05E8 (IpPowerSourceChangeHandler.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x1400D0764 (IppScheduleWolUpdateOnPowerSourceChangeForInterface.c)
 */

__int64 __fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  __int64 result; // rax
  void *v6; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextInterface(a1, v4);
    v6 = (void *)result;
    if ( !result )
      break;
    v7 = *(_QWORD *)(result + 16);
    IppScheduleWolUpdateOnPowerSourceChangeForInterface(result, a2);
    IppDereferenceInterface(v6);
    v4 = &v7;
    a1 = v3;
  }
  return result;
}
