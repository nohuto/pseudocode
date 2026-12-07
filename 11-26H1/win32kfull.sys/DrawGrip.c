/*
 * XREFs of ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     GreExtTextOutW
 *     GrePolyPatBlt
 *     GreSetTextColor
 */

__int64 __fastcall DrawGrip(__int64 a1, struct tagRECT *a2, __int16 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // r8
  int v9; // edi
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ebp
  LONG left; // ecx
  LONG top; // r8d
  int v24; // eax
  int v25; // eax
  int v26; // r14d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  _DWORD v32[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v33; // [rsp+50h] [rbp-38h]

  v5 = a2->bottom - a2->top;
  v6 = (unsigned int)(a2->right - a2->left);
  if ( (int)v6 >= v5 )
  {
    v6 = (unsigned int)v5;
  }
  v9 = a2->right - v6;
  v10 = a2->bottom - v6;
  v12 = *(_QWORD *)(W32GetUserSessionState(a1, a2, v6, a4) + 21040);
  if ( (a3 & 0xC000) != 0 )
  {
    v15 = *(_QWORD *)(v12 + 4736);
    v28 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040);
    v17 = *(_DWORD *)(v28 + 4592);
    v21 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v29, v30, v31) + 21040) + 4592LL);
  }
  else
  {
    v15 = *(_QWORD *)(v12 + 4816);
    v16 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040);
    v17 = *(_DWORD *)(v16 + 4648);
    v21 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v18, v19, v20) + 21040) + 4632LL);
  }
  left = a2->left;
  top = a2->top;
  v24 = a2->right - a2->left;
  v33 = v15;
  v32[2] = v24;
  v25 = a2->bottom - top;
  v32[0] = left;
  v32[1] = top;
  v32[3] = v25;
  GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v32, 1);
  v26 = GreSetTextColor(a1, v17);
  if ( (a3 & 0x10) != 0 )
  {
    GreExtTextOutW(a1, v9, v10, 0, 0LL, L"x", 1u);
    GreSetTextColor(a1, v21);
    GreExtTextOutW(a1, v9, v10, 0, 0LL, L"y", 1u);
  }
  else
  {
    GreExtTextOutW(a1, v9, v10, 0, 0LL, L"o", 1u);
    GreSetTextColor(a1, v21);
    GreExtTextOutW(a1, v9, v10, 0, 0LL, L"p", 1u);
  }
  GreSetTextColor(a1, v26);
  return 1LL;
}
