/*
 * XREFs of ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009BBD8
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000D514 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ProcessLogonSuccess @ 0x1400447D4 (ProcessLogonSuccess.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009C9A4 (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x14009CBDC (GetLockoutUserInfoFromToken.c)
 *     ProcessLogonFailure @ 0x14009DA74 (ProcessLogonFailure.c)
 */

__int64 __fastcall EASApplyLogonPolicy(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        int a6,
        struct CFveAutoPtr *a7,
        HANDLE hExistingToken,
        int *a9)
{
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v11; // rbx
  int LockoutUserInfoFromAuthInfoActual; // eax
  unsigned int LockoutUserInfoFromToken; // r13d
  int v14; // eax
  int v15; // r13d
  unsigned int v16; // ebx
  int v17; // eax
  CMachine *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  int v21; // eax
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-84h]
  unsigned int v27; // [rsp+80h] [rbp-80h]
  CFveAutoPtr *v28; // [rsp+88h] [rbp-78h]
  void *v29; // [rsp+90h] [rbp-70h]
  void *v30; // [rsp+98h] [rbp-68h]
  int v31[4]; // [rsp+A0h] [rbp-60h]
  _BYTE v32[80]; // [rsp+B0h] [rbp-50h] BYREF

  v9 = 0LL;
  v28 = a7;
  v29 = a4;
  v26 = a3;
  v27 = a2;
  *a9 = 0;
  v30 = a1;
  *(_QWORD *)v31 = a9;
  if ( !a6 || a6 == -1073741715 || a6 == -1073741718 || a6 == -1073741043 )
  {
    memset_0(v32, 0, 0x44uLL);
    v25 = 0;
    v11 = 0LL;
    v24 = 0LL;
    v22 = 0;
    v23 = 0LL;
    if ( hExistingToken )
    {
      LockoutUserInfoFromToken = GetLockoutUserInfoFromToken(hExistingToken, v32);
      v14 = 1;
    }
    else
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
      LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(v30, v27, v26, v29, a5, &v25, &v22);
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
      v14 = v25;
      v11 = v24;
      v9 = v23;
    }
    if ( LockoutUserInfoFromToken )
    {
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
      return LockoutUserInfoFromToken;
    }
    if ( !v14 )
      goto LABEL_28;
    v15 = v22;
    if ( !v22 && !(unsigned int)GetMaxDevicePasswordFailedAttempts(v32) )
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
      v21 = ProcessLogonFailure(v28, v32, v11, v9, v15, v31[0]);
      v16 = v21;
      if ( v21 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v19 = 60;
        v20 = v21;
LABEL_41:
        WPP_SF_d(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v20);
        goto LABEL_29;
      }
    }
    else
    {
      v17 = ProcessLogonSuccess(v28, v32, v15);
      v16 = v17;
      if ( v17 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v19 = 59;
        v20 = v17;
        goto LABEL_41;
      }
    }
LABEL_28:
    v16 = 0;
LABEL_29:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v24);
    return v16;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, a6);
  }
  return 0LL;
}
