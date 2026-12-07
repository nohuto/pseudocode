/*
 * XREFs of AddMagnificationOutputTransform
 * Callers:
 *     <none>
 * Callees:
 *     MagInputTransform
 *     MagnificationInverseTransformPoint
 *     PtInRect
 */

__int64 __fastcall AddMagnificationOutputTransform(POINT *a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax

  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v9 = UserSessionState;
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)(UserSessionState + 67184),
         (signed __int64)CurrentThread,
         0LL) )
  {
    do
    {
      UserSleep(1LL);
      v13 = W32GetUserSessionState(v11, v10, v12);
      v7 = v13;
    }
    while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 67184), (signed __int64)CurrentThread, 0LL) );
  }
  v15 = *(_QWORD *)(W32GetUserSessionState(v7, v9, v8) + 20312);
  v17 = *(_QWORD *)(v15 + 232);
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 2) != 0 )
    {
      v15 = MagInputTransform(v15, v14, v16);
      if ( v15 )
      {
        if ( PtInRect((const RECT *)v15, *a1) )
        {
          MagnificationInverseTransformPoint((__int128 *)v15, (int *)a1);
          v4 = 1;
        }
      }
    }
  }
  _InterlockedExchange64((volatile __int64 *)(W32GetUserSessionState(v15, v14, v16) + 67184), 0LL);
  return v4;
}
