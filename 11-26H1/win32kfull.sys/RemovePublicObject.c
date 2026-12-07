/*
 * XREFs of ?RemovePublicObject@@YAHIPEAX@Z
 * Callers:
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     FreeDdeXact
 * Callees:
 *     ?GiveObject@@YAHIPEAXK@Z
 */

__int64 __fastcall RemovePublicObject(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  _QWORD *v6; // rdi
  __int64 *i; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rsi

  v5 = a1;
  if ( (_DWORD)a1 == 2 || (_DWORD)a1 == 9 || (_DWORD)a1 == 130 )
  {
    v6 = 0LL;
    for ( i = *(__int64 **)(W32GetUserSessionState(a1, a2, a3, a4) + 20960); i; i = (__int64 *)*i )
    {
      if ( (void *)i[1] == a2 )
      {
        if ( (*((_DWORD *)i + 4))-- == 1 )
        {
          GiveObject(v5, (__int64)a2, *((_DWORD *)i + 5));
          v14 = (__int64 *)*i;
          if ( v6 )
          {
            *v6 = v14;
          }
          else
          {
            *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20960) = v14;
          }
          Win32FreePool(i);
        }
        return 1LL;
      }
      v6 = i;
    }
  }
  return 0LL;
}
