/*
 * XREFs of GetLockoutUserInfoFromAuthInfoActual @ 0x14009C9A4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009BBD8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x14004586C (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     EasLogonS4U @ 0x14009BFC4 (EasLogonS4U.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetConnectedAccountUserInfo @ 0x14009C450 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromToken @ 0x14009CBDC (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x14009D49C (ParseUserInfo.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfoActual(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        DWORD cbAuthBuffer,
        HANDLE hExistingToken,
        LPCWSTR lpAccountName,
        int a8,
        PSID Sid,
        _QWORD *a10,
        __int64 a11)
{
  WCHAR *v11; // r15
  _QWORD *v12; // r12
  _DWORD *v13; // rdi
  _QWORD *v15; // r13
  int v16; // eax
  unsigned int ConnectedAccountUserInfo; // ebx
  _WORD *v18; // rsi
  WCHAR *v19; // r14
  CMachine *v20; // rax
  unsigned __int16 v21; // dx
  int v23; // [rsp+20h] [rbp-10h]

  v11 = (WCHAR *)lpAccountName;
  v12 = (_QWORD *)a11;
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
  v16 = ParseUserInfo(a4, cbAuthBuffer, (__int64)&lpAccountName);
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
    v18 = (_WORD *)a11;
    v19 = (WCHAR *)lpAccountName;
    if ( (unsigned int)EasLogonS4U(a1, a2, a3, a11, (__int64)lpAccountName, (__int64)&hExistingToken) )
    {
      ConnectedAccountUserInfo = GetConnectedAccountUserInfo(v19, v18, v13, v11, v23, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v21 = 38;
        goto LABEL_14;
      }
    }
    else
    {
      ConnectedAccountUserInfo = GetLockoutUserInfoFromToken(hExistingToken, Sid);
      if ( ConnectedAccountUserInfo )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_15;
        }
        v21 = 37;
LABEL_14:
        WPP_SF_d(
          *((_QWORD *)v20 + 2),
          v21,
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
