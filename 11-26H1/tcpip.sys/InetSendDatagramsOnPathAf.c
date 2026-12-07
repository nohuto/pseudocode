/*
 * XREFs of InetSendDatagramsOnPathAf
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 *     RawSendMessagesOnPathCreation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppSendDatagramsCommon
 *     memset
 */

void __fastcall InetSendDatagramsOnPathAf(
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
  _QWORD v27[26]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v28[2]; // [rsp+120h] [rbp+20h] BYREF

  memset(v27, 0, sizeof(v27));
  v28[1] = a17;
  v28[0] = 0LL;
  if ( a16 )
  {
    PsUpdateNetworkCounters(a16, (__int64)v28, 16LL);
  }
  LOWORD(v27[7]) = a8;
  v27[1] = a9;
  v27[2] = a10;
  HIDWORD(v27[7]) = a11;
  v27[5] = a7;
  HIDWORD(v27[6]) = a14;
  v27[10] = a3;
  LODWORD(v27[9]) = a4;
  v27[3] = a5;
  HIDWORD(v27[8]) = a15;
  v27[4] = a6;
  do
  {
    v27[0] = a2;
    v21 = a2;
    if ( *((_DWORD *)a2 + 40) || *((_DWORD *)a2 + 80) )
    {
      LOWORD(v27[6]) = -1;
    }
    else
    {
      LOWORD(v27[6]) = a12;
      LOWORD(v27[8]) = a13;
    }
    a2 = (__int64 *)*a2;
    *v21 = 0LL;
    v22 = *(__int64 **)(a1 + 40);
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v23 == IpNlpSendDatagrams )
    {
      v24 = *v22;
      v25 = *(unsigned __int16 *)(v22[5] + 4);
      *(_DWORD *)(v27[0] + 136LL) &= ~0x2000000u;
      v26 = v22[5];
      if ( (*(_BYTE *)(v26 + 14) & 0x10) != 0 )
      {
        IppSendDatagramsCommon(0, *(_BYTE *)(v26 + 14), *v22, *(_QWORD *)(v24 + 72 * v25 + 568), v27);
      }
      else
      {
        IppSendDatagramsCommon(0, *(_BYTE *)(v26 + 14), *v22, v27[1], v27);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD *))v23)(*(_QWORD *)(a1 + 40), v27);
    }
  }
  while ( a2 );
}
