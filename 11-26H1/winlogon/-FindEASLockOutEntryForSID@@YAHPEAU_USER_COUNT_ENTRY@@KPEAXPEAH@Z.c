/*
 * XREFs of ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400A4460
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400A45D4 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A4C60 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x1400A42C8 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

__int64 __fastcall FindEASLockOutEntryForSID(void **a1, int a2, void *a3, int *a4)
{
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // ecx

  *a4 = 0;
  if ( a1 && a2 )
  {
    v7 = 0;
    v8 = a2 - 1;
    v9 = 0;
    v10 = 0;
    while ( v7 <= v8 )
    {
      v11 = (v8 + v7) / 2;
      *a4 = v11;
      v9 = CompareSIDs(a3, a1[2 * v11 + 1]);
      if ( !v9 )
        return 1LL;
      v10 = *a4;
      if ( v9 >= 0 )
        v7 = *a4 + 1;
      v12 = v10 - 1;
      if ( v9 >= 0 )
        v12 = v8;
      v8 = v12;
    }
    if ( v9 > 0 )
      *a4 = v10 + 1;
  }
  return 0LL;
}
