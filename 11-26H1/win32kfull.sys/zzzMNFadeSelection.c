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
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  HWND v22; // rbx
  _DWORD *v23; // r9
  Gre::Base *FadeInternal; // rsi
  HDC DCEx; // rbx
  HDC v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v33; // [rsp+60h] [rbp+17h] BYREF
  __int64 v34; // [rsp+68h] [rbp+1Fh] BYREF
  struct tagRECT v35; // [rsp+70h] [rbp+27h] BYREF

  v4 = PtiCurrent();
  v33 = gSmartObjNullRef;
  v34 = *((_QWORD *)v4 + 216);
  v5 = v34;
  *((_QWORD *)v4 + 216) = &v34;
  if ( *(_DWORD *)(W32GetUserSessionState(&v34, v6, v5, v7) + 44400) )
  {
    goto LABEL_11;
  }
  v12 = *(_DWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 68148) & 0x80000400;
  if ( (_DWORD)v12 != -2147482624 )
  {
    goto LABEL_11;
  }
  UserSessionState = W32GetUserSessionState(v12, v8, v13, v14);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1 )
  {
    goto LABEL_11;
  }
  v19 = W32GetUserSessionState(v16, v8, v17, v18);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v19 + 3048)) == 4 )
  {
    goto LABEL_11;
  }
  v20 = *(_QWORD *)(a1 + 16);
  if ( !v20 )
  {
    v20 = **(_QWORD **)a1;
  }
  v21 = MNGetPopupFromMenu(v20, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v33, v21);
  if ( !*(_QWORD *)v33 )
  {
    goto LABEL_11;
  }
  v22 = *(HWND *)(*(_QWORD *)v33 + 16LL);
  if ( v22
    && (v23 = *(_DWORD **)a2,
        v35.left = *(_DWORD *)(*((_QWORD *)v22 + 5) + 104LL) + *(_DWORD *)(*(_QWORD *)a2 + 64LL),
        v35.top = *(_DWORD *)(*((_QWORD *)v22 + 5) + 108LL) + v23[17],
        v35.right = v35.left + v23[18],
        v35.bottom = v35.top + v23[19],
        (FadeInternal = (Gre::Base *)CreateFadeInternal(
                                       0LL,
                                       (struct _POINTL *)&v35,
                                       350LL,
                                       (*(_DWORD *)(*((_QWORD *)v22 + 5) + 288LL) & 0xF) == 0 ? 0x100 : 0,
                                       *(_DWORD *)(*((_QWORD *)v22 + 5) + 288LL))) != 0LL) )
  {
    DCEx = _GetDCEx(v22, 0LL, 0x40010000u);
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
    _ReleaseDC((HWND)DCEx, v26);
    zzzShowFade(v28, v27, v29, v30);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v33, v31);
    return 1LL;
  }
  else
  {
LABEL_11:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v33, v8);
    return 0LL;
  }
}
