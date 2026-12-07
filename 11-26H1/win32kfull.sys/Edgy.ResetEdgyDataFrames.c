/*
 * XREFs of ?ResetEdgyDataFrames@Edgy@@YAXPEBX@Z
 * Callers:
 *     EditionEdgyResetDataFrames
 * Callees:
 *     <none>
 */

void __fastcall Edgy::ResetEdgyDataFrames(Edgy *this, const void *a2, __int64 a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 20312) )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20312);
    if ( *(_QWORD *)(v7 + 5400) )
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 20312);
      if ( *(Edgy **)(*(_QWORD *)(v11 + 5400) + 224LL) == this )
      {
        v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20312);
        *(_QWORD *)(*(_QWORD *)(v11 + 5400) + 224LL) = 0LL;
      }
      v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20312);
      if ( *(Edgy **)(*(_QWORD *)(v14 + 5400) + 232LL) == this )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 20312) + 5400LL) + 232LL) = 0LL;
      }
    }
  }
}
