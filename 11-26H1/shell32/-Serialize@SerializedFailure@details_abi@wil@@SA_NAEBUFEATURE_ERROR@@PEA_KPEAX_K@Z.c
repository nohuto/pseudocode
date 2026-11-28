/*
 * XREFs of ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18010231C
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801021AC (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ??R_lambda_057488ec2a114cea6fb77af5c8c7453a_@@QEBA@PEBDAEAGG@Z @ 0x1801024E4 (--R_lambda_057488ec2a114cea6fb77af5c8c7453a_@@QEBA@PEBDAEAGG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::SerializedFailure::Serialize(
        const struct FEATURE_ERROR *a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        unsigned __int64 a4)
{
  unsigned __int16 *v5; // r14
  PCSTR file; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v10[2]; // [rsp+48h] [rbp-21h] BYREF
  int v11; // [rsp+68h] [rbp-1h]
  _OWORD *v12; // [rsp+70h] [rbp+7h] BYREF
  _OWORD *v13; // [rsp+78h] [rbp+Fh] BYREF
  char *v14; // [rsp+80h] [rbp+17h] BYREF
  unsigned __int64 v15; // [rsp+E8h] [rbp+7Fh] BYREF

  v15 = a4;
  v13 = a3;
  v14 = (char *)a3 + a4;
  v12 = a3;
  v11 = 0;
  v5 = (unsigned __int16 *)v10;
  v10[0] = 0LL;
  *a2 = 36LL;
  v10[1] = 0LL;
  if ( a4 >= 0x24 )
  {
    v5 = (unsigned __int16 *)a3;
    *a3 = 0LL;
    a3[1] = 0LL;
    *((_DWORD *)a3 + 8) = 0;
    *(_DWORD *)a3 = a1->hr;
    *((_WORD *)a3 + 2) = a1->lineNumber;
    *((_DWORD *)a3 + 3) = a1->callerReturnAddressOffset;
    *((_WORD *)a3 + 9) = a1->originLineNumber;
    *((_DWORD *)a3 + 6) = a1->originCallerReturnAddressOffset;
    v12 = (_OWORD *)((char *)v12 + 36);
  }
  file = a1->file;
  v9[0] = &v13;
  v9[1] = a2;
  v9[2] = &v15;
  v9[3] = &v12;
  v9[4] = &v14;
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    file,
    v5 + 3,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->process,
    v5 + 16,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->module,
    v5 + 4,
    v5[16]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->callerModule,
    v5 + 5,
    v5[4]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->message,
    v5 + 8,
    0LL);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originFile,
    v5 + 10,
    v5[3]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->callerModule,
    v5 + 5,
    v5[4]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originModule,
    v5 + 11,
    v5[4]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originCallerModule,
    v5 + 14,
    v5[11]);
  ((void (__fastcall *)(_QWORD *, PCSTR, unsigned __int16 *, _QWORD))_lambda_057488ec2a114cea6fb77af5c8c7453a_::operator())(
    v9,
    a1->originName,
    v5 + 15,
    0LL);
  return *a2 <= v15;
}
