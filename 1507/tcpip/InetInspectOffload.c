/*
 * XREFs of InetInspectOffload @ 0x1C001D3E0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C001A3F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C001D4C0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C006BAD8 (TcpCanEnableLoopbackFastPath.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 *     NeedToUploadConnection @ 0x1C012328C (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        __int64 a12,
        bool *a13)
{
  char v14; // di
  __int64 result; // rax
  char v16; // dl
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned __int8 v19; // [rsp+70h] [rbp+18h] BYREF
  char v20; // [rsp+71h] [rbp+19h]
  char v21; // [rsp+72h] [rbp+1Ah]
  char v22; // [rsp+73h] [rbp+1Bh]

  v22 = HIBYTE(a3);
  v14 = a8;
  v21 = a11;
  v20 = a9;
  v19 = a8;
  result = WfpIsOffloadPossibleEx(a1, a2, a3, a4, a5, a6, a7, a10, (__int64)&v19);
  if ( (int)result < 0 || (result = KfdCheckOffloadFastLayers(v19, &a8), (int)result < 0) || a8 )
    v16 = v22;
  else
    v16 = v22 & 0xF0;
  if ( a13 )
    *a13 = (v16 & 2) != 0;
  if ( (int)result >= 0 )
  {
    if ( (v16 & 1) != 0 )
    {
      if ( v20 )
      {
        return 0LL;
      }
      else
      {
        v17 = 0;
        if ( *(_QWORD *)(a1 + 616) )
        {
          v18 = -1073741823;
          if ( v14 )
            return 0;
          return v18;
        }
        return v17;
      }
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}
