/*
 * XREFs of KeFindNextProcessorIndexEx
 * Callers:
 *     KiSetSystemAffinityThread
 *     PpmParkComputeUnparkMask
 *     PpmParkFindSpecificTopologyMask
 * Callees:
 *     KeFindNextProcessorNumberEx
 */

__int64 __fastcall KeFindNextProcessorIndexEx(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  v2 = *((_DWORD *)KiGlobalState + a2);
  HIWORD(v4) = v2 & 0x3F;
  LOWORD(v4) = v2 >> 6;
  if ( (unsigned int)KeFindNextProcessorNumberEx(a1, (unsigned __int16 *)&v4, (__int64)&v5) )
  {
    return *((unsigned int *)qword_140F27D28 + 64 * (unsigned __int16)v5 + BYTE2(v5));
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
