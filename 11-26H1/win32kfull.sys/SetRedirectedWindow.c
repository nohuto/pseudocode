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
  __int64 v10; // rdx
  int v11; // ebx
  HBITMAP v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  const struct tagRECT *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 Prop; // rax
  __int64 v22; // rcx
  HBRUSH SolidBrush; // r12
  BOOL v24; // ebx
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 RedirectionBitmap; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 UserSessionState; // rax
  RECT v37; // [rsp+20h] [rbp-20h] BYREF
  __int64 v38; // [rsp+30h] [rbp-10h] BYREF
  __int64 v39; // [rsp+38h] [rbp-8h] BYREF
  HBITMAP v40; // [rsp+90h] [rbp+50h] BYREF

  v40 = 0LL;
  v4 = PtiCurrent();
  v38 = gSmartObjNullRef;
  v5 = 0;
  v6 = a2 & 0x10;
  v7 = a2 & 0xFFFFFFEF;
  v39 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v39;
  if ( GetRedirectionBitmap((__int64)a1) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
      UserSessionState = W32GetUserSessionState(v35, v34);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a1, RedirectionBitmap, 0);
    }
LABEL_14:
    if ( !v6 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v37, v8);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      if ( LOBYTE(v37.left) )
      {
        --*(_DWORD *)(*(_QWORD *)&v37.right + 28LL);
      }
    }
    v19 = W32GetUserSessionState(v9, v8);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v19 + 42542), 1u);
    *(_DWORD *)(Prop + 32) |= v7;
    v11 = 0;
    goto LABEL_18;
  }
  SmartObjStackRefBase<tagCLS>::operator=(&v38, *((_QWORD *)a1 + 17));
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v38 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v38 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v24 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v24 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v38 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v24 )
    {
      v11 = -2143420411;
      goto LABEL_18;
    }
  }
  v11 = CreateOrGetRedirectionBitmap(a1, 0, 0, (__int64 *)&v40);
  if ( v11 >= 0 )
  {
    v12 = v40;
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, (Gre::Base *)v40, 0) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v12, 0);
      v11 = -1073741801;
      goto LABEL_18;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v13 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((Gre::Base **)a1, v13);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1, v14);
    }
    else if ( v7 == 1 )
    {
      v15 = (_QWORD *)*((_QWORD *)a1 + 5);
      v16 = (const struct tagRECT *)(v15 + 11);
      v17 = v15[11] - v15[13];
      if ( !v17 )
      {
        v17 = v15[12] - v15[14];
      }
      if ( (v17 || v15[21]) && !IsRectEmptyInl(v16) )
      {
        v22 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 1068LL);
        if ( (_DWORD)v22 == -1 && (v22 = *((unsigned int *)a1 + 45), (_DWORD)v22 == -1) )
        {
          SolidBrush = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v22, v17) + 21040) + 4736LL);
        }
        else
        {
          LOBYTE(v5) = 1;
          SolidBrush = (HBRUSH)GreCreateSolidBrush(v22);
        }
        v25 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
        v37.right = DWORD2(v25) - v25;
        v37.bottom = HIDWORD(v25) - DWORD1(v25);
        v37.top = 0;
        v37.left = 0;
        v26 = W32GetUserSessionState(0LL, (unsigned int)-DWORD1(v25));
        v40 = (HBITMAP)GreSelectBitmap(*(_QWORD *)(v26 + 44384), (__int64)v12);
        v29 = W32GetUserSessionState(v28, v27);
        FillRect(*(HDC *)(v29 + 44384), &v37, SolidBrush);
        if ( (_BYTE)v5 )
        {
          GreDeleteObject((__int64)SolidBrush);
        }
        v32 = W32GetUserSessionState(v31, v30);
        GreSelectBitmap(*(_QWORD *)(v32 + 44384), (__int64)v40);
        v5 = 1;
      }
      v18 = W32GetUserSessionState(v16, v17);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(v18 + 58104) + 40LL), a1, (__int64)v12, v5);
    }
    RedirectDCEs((__int64)a1);
    goto LABEL_14;
  }
LABEL_18:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v38, v10);
  return (unsigned int)v11;
}
