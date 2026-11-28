/*
 * XREFs of InetTraceConnectionDataCore @ 0x14010CF50
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x1400BF68C (TcpTraceConnectionEstablishment.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void *__fastcall InetTraceConnectionDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        __int16 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int16 a11,
        __int16 a12,
        int a13,
        __int16 a14,
        __int16 a15)
{
  __int64 (__fastcall *v15)(_QWORD, _DWORD *, __int64, _QWORD); // rsi
  void *result; // rax
  _DWORD *v20; // rdx
  __int64 v21; // r8
  int v22; // edx
  int v23; // eax
  int v24; // edx
  int v25; // eax
  int v26; // edx
  int v27; // eax
  int v28; // edx
  int v29; // eax
  _OWORD v30[3]; // [rsp+30h] [rbp-89h] BYREF
  _DWORD v31[20]; // [rsp+60h] [rbp-59h] BYREF

  v15 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 744);
  memset(v30, 0, 44);
  result = memset(v31, 0, 0x44uLL);
  if ( v15 )
  {
    if ( a4 == 2 )
    {
      if ( a3 )
        LODWORD(v30[0]) = (unsigned int)PsGetProcessId(a3);
      v20 = v30;
      LOWORD(v30[1]) = a8;
      v21 = 44LL;
      WORD1(v30[1]) = a7;
      WORD2(v30[1]) = a9;
      WORD3(v30[1]) = a10;
      WORD4(v30[1]) = a11;
      WORD5(v30[1]) = a12;
      HIDWORD(v30[1]) = a13;
      LOWORD(v30[2]) = a14;
      WORD1(v30[2]) = a15;
      DWORD2(v30[0]) = *a6;
      HIDWORD(v30[0]) = *a5;
      DWORD1(v30[0]) = 0;
      *(_QWORD *)((char *)&v30[2] + 4) = 0LL;
    }
    else
    {
      if ( a2 == 1551 )
      {
        a2 = 1567;
      }
      else if ( a2 == 1548 )
      {
        a2 = 1564;
      }
      if ( a3 )
        v31[0] = (unsigned int)PsGetProcessId(a3);
      v22 = a5[2];
      v21 = 68LL;
      LOWORD(v31[10]) = a8;
      HIWORD(v31[10]) = a7;
      LOWORD(v31[11]) = a9;
      HIWORD(v31[11]) = a10;
      LOWORD(v31[12]) = a11;
      HIWORD(v31[12]) = a12;
      v31[13] = a13;
      LOWORD(v31[14]) = a14;
      HIWORD(v31[14]) = a15;
      v23 = *a5;
      v31[8] = v22;
      v24 = a6[2];
      v31[6] = v23;
      v25 = *a6;
      v31[4] = v24;
      v26 = a5[3];
      v31[2] = v25;
      v27 = a5[1];
      v31[9] = v26;
      v28 = a6[3];
      v31[7] = v27;
      v29 = a6[1];
      v31[5] = v28;
      v20 = v31;
      v31[3] = v29;
      v31[1] = 0;
      *(_QWORD *)&v31[15] = 0LL;
    }
    return (void *)v15(a2, v20, v21, 0LL);
  }
  return result;
}
