/*
 * XREFs of DrawPushButton
 * Callers:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     DrawFrameControl
 * Callees:
 *     DrawEdge
 *     FillRect
 *     GreSetBkColor
 *     GreSetTextColor
 */

int __fastcall DrawPushButton(HDC a1, tagRECT *a2, __int16 a3, __int16 a4)
{
  int v7; // r14d
  int v8; // r15d
  int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  HBRUSH v15; // rbx
  int result; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  tagRECT qrc; // [rsp+20h] [rbp-28h] BYREF

  qrc = *a2;
  v7 = 0;
  v8 = 0;
  DrawEdge(a1, &qrc, (a3 & 0x600) != 0 ? 10 : 5, a4 & 0xD000 | 0x200F);
  v10 = 0;
  v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040);
  if ( (a3 & 0x400) != 0 )
  {
    if ( *(_WORD *)(v14 + 6996) < 8u
      || (v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21040), *(_DWORD *)(v14 + 4648) == 0xFFFFFF) )
    {
      v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21040);
      v15 = *(HBRUSH *)(v17 + 4944);
      UserSessionState = W32GetUserSessionState(v17, v18);
      v7 = GreSetBkColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4648LL));
      v22 = W32GetUserSessionState(v21, v20);
      v8 = GreSetTextColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(v22 + 21040) + 4628LL));
      v10 = 1;
    }
    else
    {
      v15 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 21040) + 4856LL);
    }
  }
  else
  {
    v15 = *(HBRUSH *)(v14 + 4816);
  }
  result = FillRect(a1, &qrc, v15);
  if ( v10 )
  {
    GreSetBkColor((__int64)a1, v7);
    result = GreSetTextColor((__int64)a1, v8);
  }
  if ( (a4 & 0x2000) != 0 )
  {
    *a2 = qrc;
  }
  return result;
}
