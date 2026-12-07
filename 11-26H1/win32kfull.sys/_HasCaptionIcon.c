/*
 * XREFs of _HasCaptionIcon
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     FindNCHit
 *     SendDwmIconChange
 *     xxxDrawCaptionTemp
 *     xxxGetMenuBarInfo
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMNFindWindowFromPoint
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HasCaptionIcon(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  bool v17; // zf
  __int64 *v19; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  LOBYTE(a3) = *(_BYTE *)(v4 + 24);
  if ( (a3 & 0x80u) != 0LL )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v4 + 30) & 0xC0) != 0x40 && (a3 & 1) == 0 )
  {
    return 1LL;
  }
  v7 = *(_QWORD *)(v4 + 264);
  if ( v7 )
  {
    v17 = v7 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v4, a3, a4) + 21040) + 6968LL);
    goto LABEL_10;
  }
  v8 = *(_QWORD *)(v4 + 272);
  if ( !v8 || v8 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v4, a3, a4) + 21040) + 6976LL) )
  {
    v9 = *(_QWORD *)(a1 + 136);
    v10 = PtiCurrent();
    v19 = (__int64 *)gSmartObjNullRef;
    if ( v9 )
    {
      v19 = *(__int64 **)(v9 + 128);
      ++*(_DWORD *)(*(_QWORD *)(v9 + 128) + 8LL);
    }
    v20 = *((_QWORD *)v10 + 216);
    *((_QWORD *)v10 + 216) = &v20;
    v11 = *v19;
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v19, (__int64)v10);
    if ( *(_QWORD *)(v11 + 112) )
    {
      UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
      v17 = *(_QWORD *)(v11 + 112) == _HMObjectFromHandle(*(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6968LL));
LABEL_10:
      LOBYTE(v5) = !v17;
      return v5;
    }
    return 0LL;
  }
  return 1LL;
}
