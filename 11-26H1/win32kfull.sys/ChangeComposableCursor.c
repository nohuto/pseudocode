/*
 * XREFs of ChangeComposableCursor
 * Callers:
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     EditionEnableSoftwareCursorForDCompk
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 *     NtUserEnableSoftwareCursorForScreenCapture
 *     xxxDwmStopRedirection
 * Callees:
 *     SetPointer
 */

__int64 __fastcall ChangeComposableCursor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9

  v4 = a1;
  v5 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37456) + ((_DWORD)a1 != 0 ? 1 : -1);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, (unsigned int)-v4, v7, v8) + 37456) && v4 )
  {
    SetPointer(0LL, v9, v11, v12);
    *(_DWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 37460) = 1;
LABEL_8:
    SetPointer(1LL, v22, v23, v24);
    goto LABEL_3;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 37456) == 1 && !v4 )
  {
    SetPointer(0LL, v13, v15, v16);
    *(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 37460) = 0;
    goto LABEL_8;
  }
LABEL_3:
  result = W32GetUserSessionState(v14, v13, v15, v16);
  *(_DWORD *)(result + 37456) = v5;
  return result;
}
