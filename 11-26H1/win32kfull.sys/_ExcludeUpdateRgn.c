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
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v26; // rax
  int v27; // [rsp+20h] [rbp-38h]
  __int64 v28; // [rsp+30h] [rbp-28h] BYREF
  __int128 v29; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)a2 + 5);
  v28 = 0LL;
  v5 = *(_QWORD *)(v2 + 136);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v27 = 0;
      return GreIntersectClipRect((__int64)a1, 0LL, 0LL, 0LL, v27);
    }
    else if ( (unsigned int)GetDCOrgOnScreen((__int64)a1, &v28) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6);
      if ( (unsigned int)GreGetRandomRgn(a1, *(_QWORD *)(UserSessionState + 64488), 1) == 1 )
      {
        v26 = W32GetUserSessionState(v10, v9);
        GreOffsetRgn(*(_QWORD *)(v26 + 64488), (unsigned int)v28, HIDWORD(v28));
      }
      else
      {
        v11 = W32GetUserSessionState(v10, v9);
        CalcVirtualScreenClipRegion(*(HRGN *)(v11 + 64488), a2);
      }
      v14 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
      v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 64488);
      v18 = W32GetUserSessionState(v17, v16);
      GreCombineRgn(*(_QWORD *)(v18 + 64488), v15, v14, 4LL);
      v21 = W32GetUserSessionState(v20, v19);
      GreOffsetRgn(*(_QWORD *)(v21 + 64488), (unsigned int)-(int)v28, (unsigned int)-HIDWORD(v28));
      v24 = W32GetUserSessionState(v23, v22);
      return GreExtSelectClipRgn((__int64)a1, *(_QWORD *)(v24 + 64488));
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v29 = 0LL;
    return GreGetClipBox((__int64)a1, (__int64)&v29, 0LL);
  }
}
