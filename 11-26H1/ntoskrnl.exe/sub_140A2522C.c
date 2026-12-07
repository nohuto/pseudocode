/*
 * XREFs of sub_140A2522C
 * Callers:
 *     sub_140A2373C
 *     sub_140A23950
 *     sub_140A24F04
 *     sub_140A24F60
 * Callees:
 *     sub_140A25D88
 */

__int64 __fastcall sub_140A2522C(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rdx

  v4 = a3;
  if ( (int)a3 <= -1 )
  {
    v4 = *(_DWORD *)(a2 + 16);
  }
  v7 = *(_DWORD *)(a2 + 16);
  if ( v4 > v7 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = 0;
    if ( v4 > 0 )
    {
      do
      {
        v9 = *(_QWORD *)(a2 + 24);
        v10 = 32LL * (v7 - 1);
        v11 = *(_QWORD *)(v10 + v9);
        if ( v11 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          sub_140A25D88(a1, v11, a3, a4);
        }
        *(_OWORD *)(v10 + v9) = 0LL;
        *(_OWORD *)(v10 + v9 + 16) = 0LL;
        v7 = *(_DWORD *)(a2 + 16) - 1;
        *(_DWORD *)(a2 + 16) = v7;
        --v4;
      }
      while ( v4 );
    }
  }
  return v8;
}
