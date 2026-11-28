/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x18000F464
 * Callers:
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpGetSetReport @ 0x18000E810 (HidpGetSetReport.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // [rsp+30h] [rbp-19h] BYREF
  __int16 v9; // [rsp+34h] [rbp-15h] BYREF
  int v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  __int16 *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  int *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  v3 = MEMORY[0xFFFFF78000000014];
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2048), 0LL, 0LL);
  if ( !result || (v5 = v3 - result, result = 864000000000LL, v5 > 864000000000LL) )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 2048), v3);
    if ( (unsigned int)dword_1800320E8 > 5 && (qword_1800320F8 & 0x400000000000LL) != 0 )
    {
      result = qword_180032100 & 0x400000000000LL;
      if ( (qword_180032100 & 0x400000000000LL) == qword_180032100 )
      {
        if ( a1 )
          v6 = *(_WORD *)(a1 + 108);
        else
          v6 = 0;
        v8 = v6;
        v12 = &v8;
        v13 = 2LL;
        if ( a1 )
          v7 = *(_WORD *)(a1 + 110);
        else
          v7 = 0;
        v9 = v7;
        v10 = a2;
        v14 = &v9;
        v15 = 2LL;
        v16 = &v10;
        v17 = 4LL;
        return tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CEBF, 0LL, 0LL, 5, v11);
      }
    }
  }
  return result;
}
