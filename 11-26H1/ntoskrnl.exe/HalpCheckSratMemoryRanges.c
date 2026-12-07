/*
 * XREFs of HalpCheckSratMemoryRanges
 * Callers:
 *     HalpNumaAddRangeProximity
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall HalpCheckSratMemoryRanges(unsigned __int64 a1)
{
  unsigned __int64 v1; // r9
  __int64 v3; // rdx
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned __int8 *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r10
  ULONG v12; // [rsp+20h] [rbp-49h]
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh]
  __int64 *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  __int64 *v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  __int64 *v24; // [rsp+A0h] [rbp+37h]
  __int64 v25; // [rsp+A8h] [rbp+3Fh]

  v1 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    result = HalpNumaSratMemoryRangeCount;
    if ( (unsigned int)v3 >= (unsigned int)HalpNumaSratMemoryRangeCount )
    {
      break;
    }
    if ( a1 > v1 )
    {
      result = (char)HalpNumaSratMemoryRanges;
      if ( a1 < *((_QWORD *)HalpNumaSratMemoryRanges + 3 * v3 + 1) )
      {
        if ( (unsigned int)dword_140E024B8 > 5 )
        {
          result = tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL);
          if ( result )
          {
            v16 = v6;
            v20 = &v13;
            v18 = &v16;
            v22 = &v14;
            v24 = &v15;
            v9 = (unsigned __int8 *)&dword_14004609C;
            v13 = v7;
            v14 = v8;
            v15 = 0x1000000LL;
            v25 = 8LL;
            v12 = 6;
LABEL_14:
            v19 = 8LL;
            v21 = 8LL;
            v23 = 8LL;
            return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E024B8, v9, 0LL, 0LL, v12, &v17);
          }
        }
        return result;
      }
    }
    v5 = 3 * v3;
    v3 = (unsigned int)(v3 + 1);
    v1 = *((_QWORD *)HalpNumaSratMemoryRanges + v5 + 2);
  }
  if ( (_DWORD)HalpNumaSratMemoryRangeCount )
  {
    if ( a1 > v1 && (unsigned int)dword_140E024B8 > 5 )
    {
      result = tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL);
      if ( result )
      {
        v15 = v11;
        v18 = &v15;
        v20 = &v14;
        v12 = 5;
        v9 = (unsigned __int8 *)byte_14004603D;
        v14 = v10;
        v13 = 0x1000000LL;
        v22 = &v13;
        goto LABEL_14;
      }
    }
  }
  return result;
}
