/*
 * XREFs of ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 *     FillRect
 */

void __fastcall FillCaptionGradient(Gre::Base *a1, LPCRECT a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  HBRUSH v21; // r8

  v4 = a3;
  if ( (_DWORD)a3 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
    v8 = *(_DWORD *)(v7 + 4576);
    v15 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v7) + 21040) + 4676LL);
  }
  else
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
    v8 = *(_DWORD *)(v16 + 4580);
    v13 = *(_QWORD *)(W32GetUserSessionState(v16, v17, v18, v19) + 21040);
    v15 = *(unsigned int *)(v13 + 4680);
  }
  if ( v8 == (_DWORD)v15 )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
    if ( v4 )
    {
      v21 = *(HBRUSH *)(v20 + 4712);
    }
    else
    {
      v21 = *(HBRUSH *)(v20 + 4720);
    }
    FillRect((HDC)a1, a2, v21);
  }
  else
  {
    FillGradient(a1, a2, v8, v15);
  }
}
