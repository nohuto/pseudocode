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
  LONG top; // r11d
  int v8; // eax
  int v9; // r8d
  int v10; // r10d
  int v11; // r10d
  int v12; // r15d
  __int64 v13; // rdx
  int v14; // ebp
  int v15; // r12d
  __int64 v16; // rcx
  int v17; // edx
  int v18; // esi
  int v19; // r14d
  int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  LOWORD(v25) = a4;
  top = a2->top;
  v8 = a2->right - a2->left;
  v9 = v8;
  v10 = a2->bottom - top;
  if ( v8 >= v10 )
  {
    v9 = a2->bottom - top;
  }
  v11 = v10 - v9;
  v12 = (v8 - v9) / 2 + a2->left;
  v13 = (unsigned int)(v11 >> 31);
  LODWORD(v13) = v11 % 2;
  v14 = v11 / 2 + top;
  v15 = a3 & 0x100;
  if ( v15 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(2LL, v13) + 21040) + 4648LL);
  }
  else
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(2LL, v13) + 21040);
    if ( (a3 & 0x1000) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 4672);
    }
    else
    {
      v17 = *(_DWORD *)(v16 + 4640);
    }
  }
  v18 = v14 + 1;
  v19 = GreSetTextColor(a1, v17);
  if ( (a3 & 0x300) == 0 )
  {
    v18 = v14;
  }
  v20 = v12 + 1;
  if ( (a3 & 0x300) == 0 )
  {
    v20 = v12;
  }
  GreExtTextOutW(a1, v20, v18, 0, 0LL, (unsigned __int16 *)&v25, 1u);
  if ( v15 )
  {
    UserSessionState = W32GetUserSessionState(v22, v21);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4632LL));
    GreExtTextOutW(a1, v20 - 1, v18 - 1, 0, 0LL, (unsigned __int16 *)&v25, 1u);
  }
  GreSetTextColor(a1, v19);
  return 1LL;
}
