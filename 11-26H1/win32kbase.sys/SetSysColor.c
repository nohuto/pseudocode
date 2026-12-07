/*
 * XREFs of SetSysColor
 * Callers:
 *     xxxSetSysColors
 * Callees:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     GreGetNearestColor
 *     GreMarkUndeletableBrush
 *     GreSetBrushGlobal
 *     GreSetBrushOwner
 *     GreSetMagicColors
 *     hCreateSolidBrushInternal
 *     LeaveRenderCrit
 */

__int64 __fastcall SetSysColor(unsigned int a1, int NearestColor, char a3)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 SolidBrushInternal; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // r8d
  int v50; // edi
  int v51; // edi
  int v52; // edi
  int v53; // edi
  int v54; // edi

  v4 = a1;
  PsEnterPriorityRegion();
  KeEnterCriticalRegion();
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  LOBYTE(v13) = 1;
  ExAcquireFastResourceExclusive(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104, v13);
  v14 = (unsigned int)v4;
  v19 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 21040);
  *(_DWORD *)(v19 + 4 * v4 + 4444) = NearestColor;
  if ( (a3 & 4) != 0 )
  {
    v19 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 58104);
    if ( (*(_DWORD *)(v19 + 132) & 2) != 0 )
    {
      switch ( (_DWORD)v4 )
      {
        case 1:
          v48 = W32GetUserSessionState(v19, v18, v20);
          v49 = 247;
          break;
        case 0xF:
          v48 = W32GetUserSessionState(v19, v18, v20);
          v49 = 9;
          break;
        case 0x10:
          v48 = W32GetUserSessionState(v19, v18, v20);
          v49 = 8;
          break;
        case 0x14:
          v48 = W32GetUserSessionState(v19, v18, v20);
          v49 = 246;
          break;
        default:
          goto LABEL_3;
      }
      GreSetMagicColors(*(HDC *)(*(_QWORD *)(v48 + 58104) + 56LL), (struct tagPALETTEENTRY)NearestColor, v49);
    }
  }
LABEL_3:
  if ( (a3 & 8) != 0
    || (a3 & 2) != 0
    && (v50 = v4 - 1) != 0
    && (v51 = v50 - 9) != 0
    && (v52 = v51 - 1) != 0
    && (v53 = v52 - 1) != 0
    && (v54 = v53 - 12) != 0
    && (unsigned int)(v54 - 3) >= 2 )
  {
    v21 = W32GetUserSessionState(v19, v18, v20);
    NearestColor = GreGetNearestColor(*(HDC *)(*(_QWORD *)(v21 + 58104) + 56LL), (struct tagPALETTEENTRY)NearestColor);
  }
  v22 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 21040);
  *(_DWORD *)(v22 + 4 * v14 + 4568) = NearestColor;
  v26 = *(_QWORD *)(W32GetUserSessionState(v22, v23, v24) + 21040);
  if ( *(_QWORD *)(v26 + 8 * v14 + 4696) )
  {
    v28 = W32GetUserSessionState(v26, v25, v27);
    GreSetSolidBrushInternal(*(HBRUSH *)(*(_QWORD *)(v28 + 21040) + 8 * v14 + 4696), NearestColor, 0, 1);
  }
  else
  {
    SolidBrushInternal = hCreateSolidBrushInternal(NearestColor, 0, 0LL, 0);
    v36 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 21040);
    *(_QWORD *)(v36 + 8 * v14 + 4696) = SolidBrushInternal;
    v39 = W32GetUserSessionState(v36, v37, v38);
    GreMarkUndeletableBrush(*(_QWORD *)(*(_QWORD *)(v39 + 21040) + 8 * v14 + 4696));
    v43 = W32GetUserSessionState(v41, v40, v42);
    GreSetBrushOwner(*(HBRUSH *)(*(_QWORD *)(v43 + 21040) + 8 * v14 + 4696), 0);
    v47 = W32GetUserSessionState(v45, v44, v46);
    GreSetBrushGlobal(*(HBRUSH *)(*(_QWORD *)(v47 + 21040) + 8 * v14 + 4696));
  }
  return LeaveRenderCrit(v30, v29);
}
