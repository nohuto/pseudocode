/*
 * XREFs of PiCMReturnStatusResultData
 * Callers:
 *     PiCMGetDeviceStatus
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyToUser
 */

__int64 __fastcall PiCMReturnStatusResultData(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        volatile void *Destination,
        unsigned int a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  _DWORD Source[6]; // [rsp+28h] [rbp-40h] BYREF

  *a8 = 0;
  if ( a7 >= 0x14 && a5 == 20 )
  {
    v8 = 0;
    Source[0] = 20;
    Source[1] = a1;
    Source[2] = a2;
    Source[3] = a3;
    Source[4] = a4;
    if ( ((unsigned __int8)Destination & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(Destination, Source, 0x14uLL);
    *a8 = 20;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
