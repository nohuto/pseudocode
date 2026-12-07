/*
 * XREFs of InetSetSessionInformationAf
 * Callers:
 *     TcpApplySynOptionsToTcb
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpSetSessionInfo
 */

__int64 __fastcall InetSetSessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        unsigned int a15,
        _QWORD *a16,
        _DWORD *a17,
        _DWORD *a18,
        _BYTE *a19,
        _BYTE *a20,
        _DWORD *a21,
        _DWORD *a22,
        _WORD *a23,
        _DWORD *a24)
{
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64); // rax
  __int64 result; // rax
  char v27; // cl
  _QWORD v28[3]; // [rsp+20h] [rbp-99h] BYREF
  int v29; // [rsp+38h] [rbp-81h]
  int v30; // [rsp+3Ch] [rbp-7Dh]
  __int64 v31; // [rsp+40h] [rbp-79h]
  __int64 v32; // [rsp+48h] [rbp-71h]
  __int64 v33; // [rsp+50h] [rbp-69h]
  int v34; // [rsp+58h] [rbp-61h]
  int v35; // [rsp+5Ch] [rbp-5Dh]
  __int64 v36; // [rsp+60h] [rbp-59h]
  int v37; // [rsp+68h] [rbp-51h]
  int v38; // [rsp+6Ch] [rbp-4Dh]
  __int64 v39; // [rsp+70h] [rbp-49h]
  unsigned int v40; // [rsp+78h] [rbp-41h]
  int v41; // [rsp+7Ch] [rbp-3Dh]
  __int64 v42; // [rsp+80h] [rbp-39h]
  __int64 v43; // [rsp+88h] [rbp-31h]
  __int64 v44; // [rsp+90h] [rbp-29h]
  __int64 v45; // [rsp+98h] [rbp-21h]
  __int128 v46; // [rsp+A0h] [rbp-19h]
  __int64 v47; // [rsp+B0h] [rbp-9h]

  v28[2] = a4;
  v30 = 0;
  v32 = 0LL;
  v38 = 0;
  v41 = 0;
  v44 = 0LL;
  v47 = 0LL;
  v28[0] = *(_QWORD *)(a1 + 40);
  v29 = a5;
  v46 = 0LL;
  if ( a6 )
  {
    v31 = *(_QWORD *)(a6 + 8);
  }
  else
  {
    v31 = 0LL;
  }
  v43 = a8;
  v42 = a9;
  v34 = a10;
  v35 = a11;
  v36 = a12;
  v37 = a13;
  v39 = a14;
  v40 = a15;
  v28[1] = a7;
  v24 = *(_QWORD *)(a1 + 48);
  v33 = a2;
  v45 = a3;
  v25 = *(__int64 (__fastcall **)(__int64))(v24 + 256);
  if ( v25 == IpNlpSetSessionInfo )
  {
    result = IpNlpSetSessionInfo((__int64)v28);
  }
  else
  {
    result = v25((__int64)v28);
  }
  if ( (int)result >= 0 )
  {
    if ( a16 )
    {
      *a16 = v40;
    }
    if ( a17 )
    {
      *a17 = v44;
    }
    if ( a18 )
    {
      *a18 = HIDWORD(v44);
    }
    if ( a19 )
    {
      *a19 = v46;
    }
    if ( a20 )
    {
      v27 = BYTE1(v46);
      *a20 = BYTE1(v46);
      if ( v27 == 1 )
      {
        if ( a21 )
        {
          *a21 = DWORD1(v46);
        }
        if ( a22 )
        {
          *a22 = DWORD2(v46);
        }
        if ( a23 )
        {
          *a23 = WORD6(v46);
        }
        if ( a24 )
        {
          *a24 = v47;
        }
      }
    }
  }
  return result;
}
