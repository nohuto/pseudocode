/*
 * XREFs of InetSendDatagramsOnPathAf @ 0x1400B8FE0
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetSendDatagramsOnPathAf(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int16 a12,
        __int16 a13,
        unsigned __int16 a14,
        int a15,
        __int64 a16,
        __int64 a17)
{
  _QWORD *v21; // rcx
  __int64 *v22; // r8
  __int64 (__fastcall *v23)(); // rax
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 result; // rax
  _QWORD v29[26]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v30[2]; // [rsp+120h] [rbp+20h] BYREF

  memset(v29, 0, sizeof(v29));
  v30[1] = a17;
  v30[0] = 0LL;
  if ( a16 )
    PsUpdateNetworkCounters(a16, v30, 16LL);
  LOWORD(v29[7]) = a8;
  v29[1] = a9;
  v29[2] = a10;
  HIDWORD(v29[7]) = a11;
  v29[5] = a7;
  HIDWORD(v29[6]) = a14;
  v29[10] = a3;
  LODWORD(v29[9]) = a4;
  v29[3] = a5;
  HIDWORD(v29[8]) = a15;
  v29[4] = a6;
  do
  {
    v29[0] = a2;
    v21 = a2;
    if ( *((_DWORD *)a2 + 40) || *((_DWORD *)a2 + 80) )
    {
      LOWORD(v29[6]) = -1;
    }
    else
    {
      LOWORD(v29[6]) = a12;
      LOWORD(v29[8]) = a13;
    }
    a2 = (__int64 *)*a2;
    *v21 = 0LL;
    v22 = *(__int64 **)(a1 + 40);
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v23 == IpNlpSendDatagrams )
    {
      v24 = *v22;
      v25 = *(unsigned __int16 *)(v22[5] + 4);
      *(_DWORD *)(v29[0] + 136LL) &= ~0x2000000u;
      v26 = v22[5];
      if ( (*(_BYTE *)(v26 + 14) & 0x10) != 0 )
        v27 = *(_QWORD *)(v24 + 72 * v25 + 568);
      else
        LODWORD(v27) = v29[1];
      result = IppSendDatagramsCommon(0, *(unsigned __int8 *)(v26 + 14), *v22, v27, (__int64)v29);
    }
    else
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD *))v23)(*(_QWORD *)(a1 + 40), v29);
    }
  }
  while ( a2 );
  return result;
}
