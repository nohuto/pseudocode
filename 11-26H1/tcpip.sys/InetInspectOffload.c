/*
 * XREFs of InetInspectOffload
 * Callers:
 *     OlmQuerySegmentationOffloadSupport
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpIsOffloadPossibleEx
 */

__int64 __fastcall InetInspectOffload(
        unsigned __int64 a1,
        KSPIN_LOCK *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        unsigned int **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int8 a11,
        __int64 a12,
        bool *a13)
{
  int IsOffloadPossible; // ebx
  char v16; // cl
  __int64 result; // rax
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  char v20[8]; // [rsp+38h] [rbp-50h]
  _BYTE v21[4]; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v22[5]; // [rsp+54h] [rbp-34h] BYREF

  *(_WORD *)((char *)v22 + 1) = a11;
  LOBYTE(v22[0]) = 0;
  v21[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a3, (__int64)a7, a5, a6, a7, a8, a10, v22);
  if ( IsOffloadPossible < 0
    || (IsOffloadPossible = KfdCheckOffloadFastLayers((__int64)v21), IsOffloadPossible < 0)
    || v21[0] )
  {
    v16 = BYTE2(v22[0]);
  }
  else
  {
    v16 = BYTE2(v22[0]) & 0xF0;
    BYTE2(v22[0]) &= 0xF0u;
  }
  if ( a13 )
  {
    *a13 = (v16 & 2) != 0;
  }
  if ( IsOffloadPossible >= 0 )
  {
    IsOffloadPossible = -1073741823;
    if ( (v16 & 1) != 0 )
    {
      IsOffloadPossible = 0;
    }
  }
  if ( !dword_14022C424 )
  {
    return (unsigned int)IsOffloadPossible;
  }
  result = (unsigned int)IsOffloadPossible;
  if ( (unk_14023682C & 8) != 0 )
  {
    *(_DWORD *)v20 = IsOffloadPossible;
    LODWORD(v19) = IsOffloadPossible >= 0;
    LODWORD(v18) = 18;
    *(_OWORD *)&v22[1] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v22[1],
      a1,
      a2,
      v18,
      v19,
      *(_QWORD *)v20);
    return (unsigned int)IsOffloadPossible;
  }
  return result;
}
