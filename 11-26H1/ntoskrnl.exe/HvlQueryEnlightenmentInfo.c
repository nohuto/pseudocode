/*
 * XREFs of HvlQueryEnlightenmentInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall HvlQueryEnlightenmentInfo(volatile void *a1, int a2, char a3, _DWORD *a4)
{
  unsigned int v5; // ebx
  _BYTE Source[4]; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+2Ch] [rbp-1Ch]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a2 == 16 )
  {
    v8 = 0;
    Source[0] = HvlHypervisorConnected != 0;
    Source[1] = (HvlpRootFlags & 8) != 0;
    Source[2] = (HvlpFlags & 0x1000) != 0;
    Source[3] = HvlpSchedulerType;
    v9 = (unsigned int)HvlEnlightenments;
    v5 = 0;
    if ( a3 )
    {
      RtlCopyToUser(a1, Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a1, Source, 0x10uLL);
    }
    *a4 = 16;
  }
  else
  {
    v5 = -1073741584;
    *a4 = 0;
  }
  return v5;
}
