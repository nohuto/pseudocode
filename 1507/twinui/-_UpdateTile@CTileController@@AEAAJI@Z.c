/*
 * XREFs of ?_UpdateTile@CTileController@@AEAAJI@Z @ 0x180592140
 * Callers:
 *     _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094 (_lambda_4032dcdcedce6ccc2bd29f4d43866cb5_--operator().c)
 *     _lambda_64df08245b96fe1ed0487c5d859c5862_::operator() @ 0x18058B1E8 (_lambda_64df08245b96fe1ed0487c5d859c5862_--operator().c)
 *     ?_RealizeTile@CTileController@@AEAAJI@Z @ 0x1805914D4 (-_RealizeTile@CTileController@@AEAAJI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_UpdateTile(CTileController *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // ebx
  unsigned int v9; // [rsp+50h] [rbp-49h] BYREF
  __int64 v10; // [rsp+58h] [rbp-41h] BYREF
  __int64 v11; // [rsp+60h] [rbp-39h]
  __int64 v12; // [rsp+68h] [rbp-31h]
  int v13; // [rsp+70h] [rbp-29h] BYREF
  __int64 v14; // [rsp+78h] [rbp-21h]
  __int64 v15; // [rsp+80h] [rbp-19h]
  int v16; // [rsp+88h] [rbp-11h]
  int v17; // [rsp+8Ch] [rbp-Dh]
  int v18; // [rsp+90h] [rbp-9h]
  int v19; // [rsp+94h] [rbp-5h]
  int v20; // [rsp+98h] [rbp-1h]
  int v21; // [rsp+9Ch] [rbp+3h]
  __int64 v22; // [rsp+A0h] [rbp+7h]
  _QWORD v23[2]; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v24[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  v2 = *((_QWORD *)this + 18);
  v13 = 0;
  v18 = -1;
  v19 = -1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 1;
  v20 = 0;
  v21 = 1;
  v22 = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 32LL))(
    v2,
    a2,
    1LL,
    &v13,
    v23,
    0LL);
  v5 = *((_QWORD *)this + 18);
  v24[0] = 0LL;
  v24[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v5 + 32LL))(
    v5,
    a2,
    2LL,
    0LL,
    0LL,
    v24);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 18) + 128LL))(
    *((_QWORD *)this + 18),
    a2,
    &v9);
  if ( v17 == 2 )
  {
    v6 = *((_QWORD *)this + 8);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 152LL))(v6, v14, a2, &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, __int64))(**((_QWORD **)this + 10) + 640LL))(
             *((_QWORD *)this + 10),
             a2,
             v9,
             v14,
             v15,
             v23,
             v24,
             v10);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, int, _QWORD))(**((_QWORD **)this + 10) + 256LL))(
                           *((_QWORD *)this + 10),
                           a2,
                           v9,
                           v14,
                           v15,
                           v23,
                           v24,
                           v16,
                           0LL);
  }
  return (unsigned int)v7;
}
