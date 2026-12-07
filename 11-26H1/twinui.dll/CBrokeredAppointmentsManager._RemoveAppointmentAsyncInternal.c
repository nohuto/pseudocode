/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z
 *     ??$MakeOpLambda@$0A@V?$CBasicResult@E$0A@@Internal@Windows@@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z
 *     ??1_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAA@XZ
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING string,
        __int128 *a2,
        int a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v5; // rbx
  int CallingApplicationWindowAndVerifyVisibility; // edi
  unsigned __int16 **v11; // rdx
  void **v12; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  LPVOID v18; // r8
  __int128 v19; // xmm0
  char *v20; // rax
  __int64 v21; // r8
  _BYTE v23[12]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  HWND v25; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v26; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+48h] [rbp-38h]
  int v28; // [rsp+58h] [rbp-28h]
  char v29; // [rsp+5Ch] [rbp-24h]
  __int64 v30; // [rsp+60h] [rbp-20h]
  LPVOID v31; // [rsp+68h] [rbp-18h]
  HWND v32; // [rsp+70h] [rbp-10h]

  v5 = 0LL;
  v25 = 0LL;
  pv = 0LL;
  *a5 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v25,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                    (PWSTR *)&pv,
                                                    v11,
                                                    v12);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      if ( WindowsIsStringEmpty(string) )
      {
        CallingApplicationWindowAndVerifyVisibility = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
      }
      else
      {
        *(_QWORD *)v23 = 0LL;
        CoTaskMemFree(0LL);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        CallingApplicationWindowAndVerifyVisibility = _AllocString<CTCoAllocPolicy>(v15, v14, StringRawBuffer, v23);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v5 = *(void **)v23;
        }
        else
        {
          v16 = 0LL;
          if ( a4 )
          {
            v16 = *a4;
            v17 = 1;
          }
          else
          {
            v17 = 0;
          }
          v18 = pv;
          v19 = *a2;
          v30 = v16;
          v26 = *(LPVOID *)v23;
          v27 = v19;
          pv = 0LL;
          v28 = a3;
          v29 = v17;
          v31 = v18;
          v32 = v25;
          *(_DWORD *)v23 = 1;
          *(_QWORD *)&v23[4] = 4LL;
          v20 = Windows::Internal::MakeOpLambda<0,Windows::Internal::CBasicResult<unsigned char,0>,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,>((__int64)&v26);
          CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                                                          (__int64)v23,
                                                          a5,
                                                          v21,
                                                          (__int64)v20);
          _lambda_d8c49c8fa3285360fd222d9d6c5e0a24_::~_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_(&v26);
          CoTaskMemFree(0LL);
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
