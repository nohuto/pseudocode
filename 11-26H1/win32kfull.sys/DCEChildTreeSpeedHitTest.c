/*
 * XREFs of ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 * Callers:
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     GrePtInSprite
 */

struct tagWND *__fastcall DCEChildTreeSpeedHitTest(
        struct tagWND *a1,
        struct tagPOINT a2,
        struct tagPOINT *a3,
        const struct _SUBPIXELS *a4)
{
  __int64 v4; // r15
  struct _SUBPIXELS *v5; // rbx
  __int64 v9; // rcx
  struct tagPOINT v10; // rbx
  __int64 v11; // rcx
  _BYTE *v12; // rcx
  unsigned __int8 v13; // dl
  _DWORD *v14; // rcx
  struct tagPOINT v15; // rax
  unsigned __int64 v16; // rax
  struct tagWND *v17; // rax
  int v19; // eax
  HWND v20; // r14
  int v21; // ebp
  BOOL v22; // esi
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 UserSessionState; // rax
  struct tagPOINT v27; // [rsp+70h] [rbp+8h] BYREF
  struct _SUBPIXELS *v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v4 = *((_QWORD *)a1 + 14);
  v5 = a4;
  while ( 1 )
  {
    if ( !v4 )
    {
      return a1;
    }
    if ( *(_QWORD *)(v4 + 216) )
    {
      break;
    }
    v9 = *(_QWORD *)(v4 + 40);
    v10 = *a3;
    v27 = *a3;
    if ( (*(_BYTE *)(v9 + 31) & 0x10) != 0
      && v10.x >= *(_DWORD *)(v9 + 88)
      && v10.x < *(_DWORD *)(v9 + 96)
      && v10.y >= *(_DWORD *)(v9 + 92)
      && v10.y < *(_DWORD *)(v9 + 100) )
    {
      v11 = *(_QWORD *)(v9 + 168);
      if ( !v11 || (unsigned int)GrePtInRegion(v11, (unsigned int)v10.x, HIDWORD(*(unsigned __int64 *)&v10)) )
      {
        v12 = *(_BYTE **)(v4 + 40);
        v13 = v12[26];
        if ( (v13 & 8) == 0
          || (v12[24] & 0x20) == 0
          && ((v13 & v12[27] & 0x20) != 0
           || (v19 = IsWindowDesktopComposed(v4),
               v20 = *(HWND *)v4,
               v21 = v19,
               v22 = *(_WORD *)(v4 + 256) >= 0x602u,
               UserSessionState = W32GetUserSessionState(v24, v23, v25),
               (unsigned int)GrePtInSprite(
                               *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                               v20,
                               v10.x,
                               v27.y,
                               v22,
                               v21))) )
        {
          v5 = v28;
          goto LABEL_12;
        }
      }
    }
    v5 = v28;
LABEL_25:
    v4 = *(_QWORD *)(v4 + 88);
  }
  v27 = a2;
  if ( !(unsigned int)DCEIsWindowHit((struct tagWND *)v4, &v27, v5) )
  {
    goto LABEL_25;
  }
  *a3 = v27;
LABEL_12:
  if ( *(_QWORD *)(v4 + 112) )
  {
    v14 = *(_DWORD **)(v4 + 40);
    v15 = *a3;
    if ( a3->x >= v14[26] && v15.x < v14[28] )
    {
      v16 = HIDWORD(*(unsigned __int64 *)&v15);
      if ( (int)v16 >= v14[27] && (int)v16 < v14[29] )
      {
        v17 = DCEChildTreeSpeedHitTest((struct tagWND *)v4, a2, a3, v5);
        if ( v17 )
        {
          if ( v17 != (struct tagWND *)v4 )
          {
            return v17;
          }
        }
      }
    }
  }
  return (struct tagWND *)v4;
}
