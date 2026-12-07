/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ
 *     EasLogonS4U
 *     GetConnectedAccountUserInfo
 *     GetLockoutUserInfoFromToken
 *     ParseUserInfo
 *     WPP_SF_d
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD cbAuthBuffer,
        HANDLE hExistingToken,
        LPCWSTR lpAccountName,
        int a8,
        PSID Sid,
        unsigned __int16 ***a10,
        unsigned __int16 **a11)
{
  BOOL *v11; // r15
  unsigned __int16 **v12; // r12
  _DWORD *v13; // rdi
  unsigned __int16 ***v15; // r13
  int v16; // eax
  unsigned int ConnectedAccountUserInfo; // ebx
  unsigned __int16 **v18; // rsi
  unsigned __int16 *v19; // r14
  __int64 v20; // r9
  CMachine *v21; // rax
  unsigned __int16 v22; // dx
  int v24; // [rsp+20h] [rbp-10h]

  v11 = (BOOL *)lpAccountName;
  v12 = a11;
  v13 = hExistingToken;
  v15 = a10;
  *(_DWORD *)lpAccountName = 0;
  *v12 = 0LL;
  *v13 = 0;
  *v15 = 0LL;
  a8 = 0;
  a11 = 0LL;
  lpAccountName = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a11);
  v16 = ParseUserInfo(a4, cbAuthBuffer, &a8, &a11, (unsigned __int16 **)&lpAccountName);
  if ( v16 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v16);
    }
    goto LABEL_7;
  }
  if ( a8 )
  {
    hExistingToken = 0LL;
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    v18 = a11;
    v19 = (unsigned __int16 *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a11, lpAccountName, &hExistingToken) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v13, v11, v24, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v22 = 38;
        goto LABEL_14;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(hExistingToken, 0, v11, v20, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v22 = 37;
LABEL_14:
        WPP_SF_d(
          *((_QWORD *)v21 + 2),
          v22,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          ConnectedAccountUserInfo);
LABEL_15:
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
        goto LABEL_18;
      }
      *v13 = 1;
    }
    *v15 = v18;
    *v12 = v19;
    a11 = 0LL;
    lpAccountName = 0LL;
    CAutoPtr<void *,&void HandleClose(void *)>::Free(&hExistingToken);
    ConnectedAccountUserInfo = 0;
    goto LABEL_18;
  }
LABEL_7:
  *v13 = 0;
  ConnectedAccountUserInfo = 0;
LABEL_18:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpAccountName);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&a11);
  return ConnectedAccountUserInfo;
}
