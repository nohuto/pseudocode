/*
 * XREFs of ChangeCursorSynchronization
 * Callers:
 *     EditionEnableSoftwareCursorForDCompk
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall ChangeCursorSynchronization(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  if ( (_DWORD)a1 )
  {
    v6 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37472) + 1;
  }
  else
  {
    result = W32GetUserSessionState(a1, a2, a3, a4);
    if ( *(int *)(result + 37472) <= 0 )
    {
      return result;
    }
    v6 = *(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 37472) - 1;
  }
  result = W32GetUserSessionState(v5, v4, v7, v8);
  *(_DWORD *)(result + 37472) = v6;
  return result;
}
