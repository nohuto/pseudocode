/*
 * XREFs of ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callers:
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callees:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     GrePtInSprite
 */

__int64 __fastcall DCEIsWindowHit(struct tagWND *a1, struct tagPOINT *a2, const struct _SUBPIXELS *a3)
{
  struct tagPOINT v3; // rbx
  __int64 v5; // rcx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  const struct _D3DMATRIX *v12; // rdx
  const struct tagRECT *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  int v18; // eax
  HWND v19; // rbp
  int v20; // esi
  BOOL v21; // edi
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 UserSessionState; // rax
  struct tagPOINT v26; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a1 + 5);
  v26 = *a2;
  if ( (*(_BYTE *)(v5 + 31) & 0x10) == 0 )
  {
    return 0LL;
  }
  v8 = (*(unsigned __int8 *)(v5 + 233) >> 4) & 2 | 1;
  if ( (*(_BYTE *)(v5 + 233) & 0x40) == 0 )
  {
    v8 = (*(unsigned __int8 *)(v5 + 233) >> 4) & 2;
  }
  if ( v8
    || *((_QWORD *)a1 + 3)
    && *(_DWORD *)(W32GetUserSessionState(v5, (_DWORD)a2, (*(unsigned __int8 *)(v5 + 233) >> 4) & 2) + 67220)
    && *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 64104) != *((_QWORD *)a1 + 3)
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 2
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 3
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 14
    && (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) - 17) > 1 )
  {
    return 0LL;
  }
  v12 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
  v13 = (const struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( !v12 )
  {
    if ( v3.x >= v13->left
      && v3.x < *(_DWORD *)(*((_QWORD *)a1 + 5) + 96LL)
      && v3.y >= *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL)
      && v3.y < *(_DWORD *)(*((_QWORD *)a1 + 5) + 100LL) )
    {
      goto LABEL_12;
    }
    return 0LL;
  }
  if ( !DCEHitTestWindow(v13, v12, &v26, a3) )
  {
    return 0LL;
  }
  v3 = v26;
LABEL_12:
  v14 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
  if ( v14 && !(unsigned int)GrePtInRegion(v14, (unsigned int)v3.x, (unsigned int)v26.y) )
  {
    return 0LL;
  }
  v15 = *((_QWORD *)a1 + 5);
  v16 = *(_BYTE *)(v15 + 26);
  if ( (v16 & 8) != 0 && (*(_DWORD *)(v15 + 232) & 2) == 0 )
  {
    if ( (*(_BYTE *)(v15 + 24) & 0x20) != 0 )
    {
      return 0LL;
    }
    if ( v3.x >= *(_DWORD *)(v15 + 88)
      && v3.x < *(_DWORD *)(v15 + 96)
      && v3.y >= *(_DWORD *)(v15 + 92)
      && v3.y < *(_DWORD *)(v15 + 100)
      && (v16 & *(_BYTE *)(v15 + 27) & 0x20) == 0 )
    {
      v18 = IsWindowDesktopComposed((__int64)a1);
      v19 = *(HWND *)a1;
      v20 = v18;
      v21 = *((_WORD *)a1 + 128) >= 0x602u;
      UserSessionState = W32GetUserSessionState(v23, v22, v24);
      if ( !(unsigned int)GrePtInSprite(
                            *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                            v19,
                            v3.x,
                            v26.y,
                            v21,
                            v20) )
      {
        return 0LL;
      }
    }
  }
  if ( *((_QWORD *)a1 + 27) )
  {
    *a2 = v3;
  }
  return 1LL;
}
