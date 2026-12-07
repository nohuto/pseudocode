/*
 * XREFs of ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     GreExtTextOutW
 *     GreSetTextColor
 */

__int64 __fastcall DrawIt(__int64 a1, struct tagRECT *a2, __int16 a3, __int16 a4)
{
  __int64 left; // r9
  LONG top; // r11d
  int v9; // eax
  __int64 v10; // r8
  int v11; // r10d
  int v12; // r10d
  int v13; // r15d
  __int64 v14; // rdx
  int v15; // ebp
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // edx
  int v19; // esi
  int v20; // r14d
  int v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 UserSessionState; // rax
  __int64 v28; // [rsp+88h] [rbp+20h] BYREF

  LOWORD(v28) = a4;
  left = (unsigned int)a2->left;
  top = a2->top;
  v9 = a2->right - left;
  v10 = (unsigned int)v9;
  v11 = a2->bottom - top;
  if ( v9 >= v11 )
  {
    v10 = (unsigned int)v11;
  }
  v12 = v11 - v10;
  v13 = (v9 - (int)v10) / 2 + left;
  v14 = (unsigned int)(v12 >> 31);
  LODWORD(v14) = v12 % 2;
  v15 = v12 / 2 + top;
  v16 = a3 & 0x100;
  if ( v16 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(2LL, v14, v10, left) + 21040) + 4648LL);
  }
  else
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(2LL, v14, v10, left) + 21040);
    if ( (a3 & 0x1000) != 0 )
    {
      v18 = *(_DWORD *)(v17 + 4672);
    }
    else
    {
      v18 = *(_DWORD *)(v17 + 4640);
    }
  }
  v19 = v15 + 1;
  v20 = GreSetTextColor(a1, v18);
  if ( (a3 & 0x300) == 0 )
  {
    v19 = v15;
  }
  v21 = v13 + 1;
  if ( (a3 & 0x300) == 0 )
  {
    v21 = v13;
  }
  GreExtTextOutW(a1, v21, v19, 0, 0LL, (unsigned __int16 *)&v28, 1u);
  if ( v16 )
  {
    UserSessionState = W32GetUserSessionState(v23, v22, v24, v25);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4632LL));
    GreExtTextOutW(a1, v21 - 1, v19 - 1, 0, 0LL, (unsigned __int16 *)&v28, 1u);
  }
  GreSetTextColor(a1, v20);
  return 1LL;
}
