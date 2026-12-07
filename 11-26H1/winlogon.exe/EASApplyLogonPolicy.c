/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     __security_check_cookie
 *     GetLockoutUserInfoFromAuthInfoActual
 *     GetLockoutUserInfoFromToken
 *     GetMaxDevicePasswordFailedAttempts
 *     memset_0
 *     ProcessLogonFailure
 *     ProcessLogonSuccess
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  __int64 v11; // r9
  unsigned __int16 *v12; // rbx
  int LockoutUserInfoFromAuthInfoActual; // eax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  unsigned int LockoutUserInfoFromToken; // r13d
  int v17; // eax
  int v18; // r13d
  unsigned int v19; // ebx
  int v20; // eax
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  int v23; // r9d
  int v24; // eax
  int v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+78h] [rbp-88h] BYREF
  ULONG v30; // [rsp+7Ch] [rbp-84h]
  ULONG v31; // [rsp+80h] [rbp-80h]
  CFveAutoPtr *v32; // [rsp+88h] [rbp-78h]
  _DWORD *v33; // [rsp+90h] [rbp-70h]
  void *v34; // [rsp+98h] [rbp-68h]
  int v35[2]; // [rsp+A0h] [rbp-60h]
  _BYTE v36[80]; // [rsp+B0h] [rbp-50h] BYREF

  v9 = 0LL;
  v32 = a7;
  v33 = a4;
  v30 = a3;
  v31 = a2;
  *a9 = 0;
  v34 = a1;
  *(_QWORD *)v35 = a9;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(v36, 0, 0x44uLL);
    v29 = 0;
    v12 = 0LL;
    v28 = 0LL;
    v26 = 0;
    v27 = 0LL;
    if ( hExistingToken )
    {
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, 1, &v26, v11, v36);
      v17 = 1;
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
      LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(
                                            v34,
                                            v31,
                                            v30,
                                            v33,
                                            a5,
                                            &v29,
                                            (LPCWSTR)&v26,
                                            v25,
                                            v36,
                                            (unsigned __int16 ***)&v28,
                                            &v27);
      LockoutUserInfoFromToken = LockoutUserInfoFromAuthInfoActual;
      if ( LockoutUserInfoFromAuthInfoActual )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            LockoutUserInfoFromAuthInfoActual);
        }
      }
      else
      {
        LockoutUserInfoFromToken = 0;
      }
      v17 = v29;
      v12 = v28;
      v9 = v27;
    }
    if ( LockoutUserInfoFromToken )
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
      return LockoutUserInfoFromToken;
    }
    if ( !v17 )
    {
      goto LABEL_28;
    }
    v18 = v26;
    if ( !v26 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(v36, v14, v15) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      goto LABEL_28;
    }
    if ( a6 < 0 )
    {
      v24 = ProcessLogonFailure(v32, v36, v12, v9, v18, *(_DWORD **)v35);
      v19 = v24;
      if ( v24 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v22 = 60;
        v23 = v24;
LABEL_41:
        WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v23);
        goto LABEL_29;
      }
    }
    else
    {
      v20 = ProcessLogonSuccess(v32, v36, v18);
      v19 = v20;
      if ( v20 )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v22 = 59;
        v23 = v20;
        goto LABEL_41;
      }
    }
LABEL_28:
    v19 = 0;
LABEL_29:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v27);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
    return v19;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a6);
  }
  return 0LL;
}
