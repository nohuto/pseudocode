/*
 * XREFs of KiAlertThread
 * Callers:
 *     KeAlertThread
 * Callees:
 *     KiSignalThread
 */

char __fastcall KiAlertThread(__int64 a1, __int64 a2, char a3)
{
  char v5; // di
  char v6; // al

  if ( ((unsigned __int8)(1 << a3) & *(_BYTE *)(a2 + 113)) != 0 )
  {
    return 1;
  }
  v5 = 0;
  if ( *(_BYTE *)(a2 + 388) != 5
    || (unsigned __int8)((*(_BYTE *)(a2 + 112) & 7) - 3) <= 1u
    || (*(_DWORD *)(a2 + 116) & 0x10) == 0
    || a3 > *(char *)(a2 + 391)
    || (v6 = KiSignalThread(a1, a2, 257LL, 0LL), *(_BYTE *)(a2 + 112) |= 0x80u, !v6) )
  {
    *(_BYTE *)(a2 + 113) |= 1 << a3;
  }
  return v5;
}
