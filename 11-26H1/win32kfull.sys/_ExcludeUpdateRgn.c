/*
 * XREFs of _ExcludeUpdateRgn
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     NtUserExcludeUpdateRgn
 * Callees:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     __security_check_cookie
 *     GetDCOrgOnScreen
 *     GreExtSelectClipRgn
 *     GreGetRandomRgn
 */

__int64 __fastcall ExcludeUpdateRgn(Gre::Base *a1, struct tagWND *a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-38h]
  __int64 v42; // [rsp+30h] [rbp-28h] BYREF
  __int128 v43; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)a2 + 5);
  v42 = 0LL;
  v5 = *(_QWORD *)(v2 + 136);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v41 = 0;
      return GreIntersectClipRect((__int64)a1, 0LL, 0LL, 0LL, v41);
    }
    else if ( (unsigned int)GetDCOrgOnScreen((__int64)a1, &v42) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
      if ( (unsigned int)GreGetRandomRgn(a1, *(_QWORD *)(UserSessionState + 64488), 1) == 1 )
      {
        v40 = W32GetUserSessionState(v12, v11, v13, v14);
        GreOffsetRgn(*(_QWORD *)(v40 + 64488), (unsigned int)v42, HIDWORD(v42));
      }
      else
      {
        v15 = W32GetUserSessionState(v12, v11, v13, v14);
        CalcVirtualScreenClipRegion(*(HRGN *)(v15 + 64488), a2, v16, v17);
      }
      v22 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
      v23 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 64488);
      v28 = W32GetUserSessionState(v25, v24, v26, v27);
      GreCombineRgn(*(_QWORD *)(v28 + 64488), v23, v22, 4LL);
      v33 = W32GetUserSessionState(v30, v29, v31, v32);
      GreOffsetRgn(*(_QWORD *)(v33 + 64488), (unsigned int)-(int)v42, (unsigned int)-HIDWORD(v42));
      v38 = W32GetUserSessionState(v35, v34, v36, v37);
      return GreExtSelectClipRgn((__int64)a1, *(_QWORD *)(v38 + 64488));
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v43 = 0LL;
    return GreGetClipBox((__int64)a1, (__int64)&v43, 0LL);
  }
}
