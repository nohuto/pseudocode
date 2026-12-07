/*
 * XREFs of ?AreNonClientAreasToBePainted@@YAIPEAUtagWND@@@Z
 * Callers:
 *     xxxDWP_DoNCActivate
 * Callees:
 *     <none>
 */

__int64 __fastcall AreNonClientAreasToBePainted(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // di
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9

  v5 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  v7 = *(_DWORD *)(v6 + 4576);
  v11 = *(_QWORD *)(W32GetUserSessionState(v8, v6, v9, v10) + 21040);
  if ( v7 != *(_DWORD *)(v11 + 4580)
    || (v17 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040),
        v18 = *(_DWORD *)(v17 + 4604),
        v18 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v19, v20, v21) + 21040) + 4644LL)) )
  {
    v5 = 4108;
  }
  v15 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v15 + 31) & 0x20) == 0 && (*(_BYTE *)(v15 + 30) & 4) != 0 )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v15, v11, v13, v14) + 21040);
    v23 = *(_DWORD *)(v22 + 4608);
    if ( v23 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v24, v25, v26) + 21040) + 4612LL) )
    {
      v5 |= 0x8000u;
    }
  }
  return v5;
}
