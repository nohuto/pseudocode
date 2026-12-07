/*
 * XREFs of SetRedirectedWindow
 * Callers:
 *     _SetLayeredWindowAttributes
 *     xxxCreateWindowEx
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     _GetProp
 *     _IsTopLevelWindow
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     FillRect
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     IncrementCompositedCount
 *     IsToplevelWindowDesktopComposed
 *     RedirectDCEs
 *     SetOrClrWF
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 */

__int64 __fastcall SetRedirectedWindow(struct tagWND *a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  int v5; // r15d
  int v6; // r13d
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r9
  HBITMAP v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // r8
  const struct tagRECT *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 Prop; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  HBRUSH SolidBrush; // r12
  BOOL v32; // ebx
  __int128 v33; // xmm0
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 RedirectionBitmap; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 UserSessionState; // rax
  RECT v51; // [rsp+20h] [rbp-20h] BYREF
  __int64 v52; // [rsp+30h] [rbp-10h] BYREF
  __int64 v53; // [rsp+38h] [rbp-8h] BYREF
  HBITMAP v54; // [rsp+90h] [rbp+50h] BYREF

  v54 = 0LL;
  v4 = PtiCurrent();
  v52 = gSmartObjNullRef;
  v5 = 0;
  v6 = a2 & 0x10;
  v7 = a2 & 0xFFFFFFEF;
  v53 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v53;
  if ( GetRedirectionBitmap((__int64)a1) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
      UserSessionState = W32GetUserSessionState(v47, v46, v48, v49);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a1, RedirectionBitmap, 0);
    }
LABEL_14:
    if ( !v6 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v51, v8, v10, v11);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      if ( LOBYTE(v51.left) )
      {
        --*(_DWORD *)(*(_QWORD *)&v51.right + 28LL);
      }
    }
    v24 = W32GetUserSessionState(v9, v8, v10, v11);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v24 + 42542), 1LL, v25);
    *(_DWORD *)(Prop + 32) |= v7;
    v13 = 0;
    goto LABEL_18;
  }
  SmartObjStackRefBase<tagCLS>::operator=(&v52, *((_QWORD *)a1 + 17));
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v52 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v32 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v32 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v32 )
    {
      v13 = -2143420411;
      goto LABEL_18;
    }
  }
  v13 = CreateOrGetRedirectionBitmap(a1, 0, 0, (__int64 *)&v54);
  if ( v13 >= 0 )
  {
    v15 = v54;
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, (Gre::Base *)v54, 0LL, v14) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v15, 0);
      v13 = -1073741801;
      goto LABEL_18;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v16 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((Gre::Base **)a1, v16);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1, v17, v18, v19);
    }
    else if ( v7 == 1 )
    {
      v20 = (_QWORD *)*((_QWORD *)a1 + 5);
      v21 = (const struct tagRECT *)(v20 + 11);
      v22 = v20[11] - v20[13];
      if ( !v22 )
      {
        v22 = v20[12] - v20[14];
      }
      if ( (v22 || v20[21]) && !IsRectEmptyInl(v21) )
      {
        v28 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 1068LL);
        if ( (_DWORD)v28 == -1 && (v28 = *((unsigned int *)a1 + 45), (_DWORD)v28 == -1) )
        {
          SolidBrush = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v28, v22, v20, v19) + 21040) + 4736LL);
        }
        else
        {
          LOBYTE(v5) = 1;
          SolidBrush = (HBRUSH)GreCreateSolidBrush(v28);
        }
        v33 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
        v51.right = DWORD2(v33) - v33;
        v51.bottom = HIDWORD(v33) - DWORD1(v33);
        v51.top = 0;
        v51.left = 0;
        v34 = W32GetUserSessionState(0LL, (unsigned int)-DWORD1(v33), v29, v30);
        v54 = (HBITMAP)GreSelectBitmap(*(_QWORD *)(v34 + 44384), (__int64)v15);
        v39 = W32GetUserSessionState(v36, v35, v37, v38);
        FillRect(*(HDC *)(v39 + 44384), &v51, SolidBrush);
        if ( (_BYTE)v5 )
        {
          GreDeleteObject((__int64)SolidBrush);
        }
        v44 = W32GetUserSessionState(v41, v40, v42, v43);
        GreSelectBitmap(*(_QWORD *)(v44 + 44384), (__int64)v54);
        v5 = 1;
      }
      v23 = W32GetUserSessionState(v21, v22, v20, v19);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(v23 + 58104) + 40LL), a1, (__int64)v15, v5);
    }
    RedirectDCEs((__int64)a1);
    goto LABEL_14;
  }
LABEL_18:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v52, v12);
  return (unsigned int)v13;
}
