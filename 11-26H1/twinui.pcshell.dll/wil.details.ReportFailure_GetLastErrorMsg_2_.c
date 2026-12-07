/*
 * XREFs of ??$ReportFailure_GetLastErrorMsg@$01@details@wil@@YAKPEAXIPEBD1101PEAD@Z
 * Callers:
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ
 *     ?Log_IfWin32BoolFalseMsg@in1diag3@details@wil@@YAHPEAXIPEBDH1ZZ
 * Callees:
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorMsg<2>(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5,
        const char *a6,
        unsigned __int64 a7,
        char *a8)
{
  unsigned int v9; // esi
  signed int LastErrorFail; // eax
  DWORD v12; // ebx
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  const char *v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+20h] [rbp-48h]
  _DWORD v18[4]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v16, a6);
  v12 = LastErrorFail;
  if ( LastErrorFail > 0 )
  {
    v13 = (unsigned __int16)LastErrorFail | 0x80070000;
  }
  else
  {
    v13 = (unsigned int)LastErrorFail;
  }
  v18[0] = v13;
  v18[1] = wil::details::HrToNtStatus((wil::details *)v13);
  v18[2] = 0;
  wil::details::ReportFailure_Msg<2>(
    (__int64)a1,
    (unsigned __int16 *)v9,
    a3,
    v14,
    v17,
    (__int64)a6,
    (__int64)v18,
    a7,
    a8);
  SetLastError(v12);
  return v12;
}
