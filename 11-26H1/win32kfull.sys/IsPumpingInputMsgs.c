/*
 * XREFs of ?IsPumpingInputMsgs@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsPumpingInputMsgs(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v6; // di
  ULONG64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *i; // rbx
  int v14; // eax

  v4 = *((_QWORD *)a1 + 2);
  v6 = 0;
  v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( !*(_DWORD *)(v4 + 1304)
    || (unsigned int)(v7 - *(_DWORD *)(v4 + 1304)) <= *(_DWORD *)(W32GetUserSessionState(
                                                                    0xFFFFF78000000004uLL,
                                                                    a2,
                                                                    a3,
                                                                    a4)
                                                                + 70480)
    || (unsigned int)PsGetThreadFreezeCount(*(_QWORD *)v4) )
  {
    return 1;
  }
  for ( i = *(__int64 **)(v4 + 1288); i; i = (__int64 *)*i )
  {
    v14 = *((_DWORD *)i + 4);
    if ( (const struct tagWND *)i[1] == a1 )
    {
      if ( !v14
        || (unsigned int)(v7 - *((_DWORD *)i + 4)) <= *(_DWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 70480) )
      {
        return 1;
      }
      return v6;
    }
    if ( v14 )
    {
      v9 = *(unsigned int *)(W32GetUserSessionState(v9, v8, v10, v11) + 70480);
      if ( (int)v7 - *((_DWORD *)i + 4) > (unsigned int)v9 )
      {
        return v6;
      }
    }
  }
  return v6;
}
