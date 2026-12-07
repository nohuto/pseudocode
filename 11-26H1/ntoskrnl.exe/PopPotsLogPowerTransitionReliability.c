/*
 * XREFs of PopPotsLogPowerTransitionReliability
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopQueryMostRecentWakeSourceAttributes
 *     swprintf_s
 */

char __fastcall PopPotsLogPowerTransitionReliability(int a1, int a2, int a3)
{
  BOOL v3; // r15d
  unsigned __int16 *v4; // rdi
  unsigned __int16 *v5; // rsi
  int v6; // r14d
  char result; // al
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // [rsp+20h] [rbp-E0h]
  BOOL v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+70h] [rbp-90h] BYREF
  BOOL *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  int *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  _BYTE v27[16]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  _DWORD v31[2]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 v34; // [rsp+100h] [rbp+0h]
  _DWORD v35[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 **v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  unsigned __int16 **v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  __int64 *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  wchar_t Dst[12]; // [rsp+140h] [rbp+40h] BYREF
  int v43; // [rsp+1A0h] [rbp+A0h] BYREF

  v43 = a3;
  v3 = 0;
  v18[0] = 0x20000LL;
  v13 = 0;
  v18[1] = &word_140B9AE10;
  v4 = (unsigned __int16 *)v18;
  v15 = (unsigned __int16 *)v18;
  v5 = (unsigned __int16 *)v18;
  v14 = (unsigned __int16 *)v18;
  v6 = a3;
  if ( a1 >= 0 )
  {
    PopQueryMostRecentWakeSourceAttributes(&v43, &v15, &v14, &v13, v12);
    v6 = v43;
    v3 = v13;
    v4 = v15;
    v5 = v14;
  }
  result = swprintf_s(Dst, 9uLL, L"%08X", (unsigned int)a1);
  if ( PotsPowerTransitionsHandleRegistered && (unsigned int)dword_140E082A8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E082A8, 0x400000000000LL);
    if ( result )
    {
      v13 = a1 >= 0;
      v21 = &v13;
      v22 = 4LL;
      v23 = &v16;
      v16 = a2;
      v25 = &v17;
      v24 = 4LL;
      v17 = v6;
      v26 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v27, Dst);
      v10 = *v4;
      v30 = *((_QWORD *)v4 + 1);
      v28 = v31;
      v31[0] = v10;
      v29 = 2LL;
      v31[1] = 0;
      v11 = *v5;
      v34 = *((_QWORD *)v5 + 1);
      LODWORD(v14) = PopFullWake;
      v36 = &v14;
      v38 = &v15;
      v40 = &v19;
      v32 = v35;
      v35[0] = v11;
      v33 = 2LL;
      v35[1] = 0;
      v37 = 4LL;
      LODWORD(v15) = v3;
      v39 = 4LL;
      v19 = 0x1000000LL;
      v41 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E082A8,
               (unsigned __int8 *)byte_14005375D,
               0LL,
               0LL,
               0xDu,
               &v20);
    }
  }
  return result;
}
