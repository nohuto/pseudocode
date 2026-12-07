/*
 * XREFs of PopPepCountReadyActivities
 * Callers:
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPepCountReadyActivities(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  int v5; // r8d
  unsigned int v6; // ebx
  int v7; // r11d
  unsigned int v8; // edx
  __int64 v9; // rax

  if ( !a3 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(a1 + 120);
  if ( a3 == 2 && a2 )
  {
    return v3 + *(_DWORD *)(a2 + 104);
  }
  if ( a3 != 3 )
  {
    return v3;
  }
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 180);
  v7 = 0;
  v8 = 0;
  if ( v6 >= 2 )
  {
    do
    {
      v5 += *(_DWORD *)(208LL * v8 + a1 + 296);
      v9 = 208LL * (v8 + 1);
      v8 += 2;
      v7 += *(_DWORD *)(v9 + a1 + 296);
    }
    while ( v8 < v6 - 1 );
  }
  if ( v8 < v6 )
  {
    v3 += *(_DWORD *)(208LL * v8 + a1 + 296);
  }
  return v3 + v7 + v5;
}
