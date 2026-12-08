/*
 * XREFs of ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GreBitBltInternal
 *     MNGetPopupFromMenu
 *     zzzShowFade
 */

__int64 __fastcall zzzMNFadeSelection(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  HWND v14; // rbx
  _DWORD *v15; // r9
  Gre::Base *FadeInternal; // rsi
  HDC DCEx; // rbx
  HDC v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v23; // [rsp+60h] [rbp+17h] BYREF
  __int64 v24; // [rsp+68h] [rbp+1Fh] BYREF
  struct tagRECT v25; // [rsp+70h] [rbp+27h] BYREF

  v4 = PtiCurrent();
  v23 = gSmartObjNullRef;
  v24 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v24;
  if ( *(_DWORD *)(W32GetUserSessionState(&v24, v5) + 44400) )
  {
    goto LABEL_11;
  }
  v8 = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 68148) & 0x80000400;
  if ( (_DWORD)v8 != -2147482624 )
  {
    goto LABEL_11;
  }
  UserSessionState = W32GetUserSessionState(v8, v6);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1 )
  {
    goto LABEL_11;
  }
  v11 = W32GetUserSessionState(v10, v6);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v11 + 3048)) == 4 )
  {
    goto LABEL_11;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( !v12 )
  {
    v12 = **(_QWORD **)a1;
  }
  v13 = MNGetPopupFromMenu(v12, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v23, v13);
  if ( !*(_QWORD *)v23 )
  {
    goto LABEL_11;
  }
  v14 = *(HWND *)(*(_QWORD *)v23 + 16LL);
  if ( v14
    && (v15 = *(_DWORD **)a2,
        v25.left = *(_DWORD *)(*((_QWORD *)v14 + 5) + 104LL) + *(_DWORD *)(*(_QWORD *)a2 + 64LL),
        v25.top = *(_DWORD *)(*((_QWORD *)v14 + 5) + 108LL) + v15[17],
        v25.right = v25.left + v15[18],
        v25.bottom = v25.top + v15[19],
        (FadeInternal = (Gre::Base *)CreateFadeInternal(
                                       0LL,
                                       (struct _POINTL *)&v25,
                                       350,
                                       (*(_DWORD *)(*((_QWORD *)v14 + 5) + 288LL) & 0xF) == 0 ? 0x100 : 0,
                                       *(_DWORD *)(*((_QWORD *)v14 + 5) + 288LL))) != 0LL) )
  {
    DCEx = _GetDCEx(v14, 0LL, 0x40010000u);
    GreBitBltInternal(
      FadeInternal,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)a2 + 72LL),
      *(_DWORD *)(*(_QWORD *)a2 + 76LL),
      (__int64)DCEx,
      *(_DWORD *)(*(_QWORD *)a2 + 64LL),
      *(_DWORD *)(*(_QWORD *)a2 + 68LL),
      0xCC0020u,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v18);
    zzzShowFade(v20, v19);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v23, v21);
    return 1LL;
  }
  else
  {
LABEL_11:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v23, v6);
    return 0LL;
  }
}
