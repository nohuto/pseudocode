/*
 * XREFs of PiCMReturnHandleResultData
 * Callers:
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyToUser
 */

__int64 __fastcall PiCMReturnHandleResultData(
        int a1,
        __int64 a2,
        int a3,
        volatile void *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned int v6; // ebx
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  *a6 = 0;
  if ( a5 >= 0x10 && a3 == 16 )
  {
    v6 = 0;
    Source[0] = 16;
    Source[1] = a1;
    v9 = a2;
    if ( ((unsigned __int8)a4 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyToUser(a4, Source, 0x10uLL);
    *a6 = 16;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
