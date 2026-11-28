/*
 * XREFs of InetInspectOffload @ 0x140090C10
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x140100D00 (OlmQuerySegmentationOffloadSupport.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        unsigned __int8 a11,
        __int64 a12,
        bool *a13)
{
  int IsOffloadPossible; // ebx
  char v16; // cl
  __int64 result; // rax
  _BYTE v18[4]; // [rsp+50h] [rbp-38h] BYREF
  char v19; // [rsp+54h] [rbp-34h] BYREF
  __int16 v20; // [rsp+55h] [rbp-33h]
  _QWORD v21[2]; // [rsp+58h] [rbp-30h] BYREF

  v20 = a11;
  v19 = 0;
  v18[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a6, a7, a8, a10, (__int64)&v19);
  if ( IsOffloadPossible < 0 || (IsOffloadPossible = KfdCheckOffloadFastLayers(v18), IsOffloadPossible < 0) || v18[0] )
  {
    v16 = HIBYTE(v20);
  }
  else
  {
    v16 = HIBYTE(v20) & 0xF0;
    HIBYTE(v20) &= 0xF0u;
  }
  if ( a13 )
    *a13 = (v16 & 2) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = -1073741823;
    if ( (v16 & 1) != 0 )
      IsOffloadPossible = 0;
  }
  if ( !dword_14022C424 )
    return (unsigned int)IsOffloadPossible;
  result = (unsigned int)IsOffloadPossible;
  if ( (byte_14023682C & 8) != 0 )
  {
    v21[1] = 0LL;
    v21[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v21,
      a1,
      (__int64)a2,
      18,
      IsOffloadPossible >= 0,
      IsOffloadPossible);
    return (unsigned int)IsOffloadPossible;
  }
  return result;
}
