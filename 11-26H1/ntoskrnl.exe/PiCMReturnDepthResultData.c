/*
 * XREFs of PiCMReturnDepthResultData
 * Callers:
 *     PiCMGetDeviceDepth
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyToUser
 */

__int64 __fastcall PiCMReturnDepthResultData(int a1, int a2, int a3, volatile void *a4, unsigned int a5, _DWORD *a6)
{
  unsigned int v6; // ebx
  _DWORD Source[4]; // [rsp+28h] [rbp-20h] BYREF

  *a6 = 0;
  if ( a5 >= 0xC && a3 == 12 )
  {
    v6 = 0;
    Source[0] = 12;
    Source[1] = a1;
    Source[2] = a2;
    if ( ((unsigned __int8)a4 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(a4, Source, 0xCuLL);
    *a6 = 12;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
