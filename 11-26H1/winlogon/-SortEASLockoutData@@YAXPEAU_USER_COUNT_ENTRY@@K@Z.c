/*
 * XREFs of ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x1400A5100
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x1400A42C8 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

void __fastcall SortEASLockoutData(struct _USER_COUNT_ENTRY *a1, int a2)
{
  unsigned int v2; // esi
  int v5; // ebp
  __int64 v6; // rbx
  void *i; // r12
  __int64 v8; // r14
  __int64 v9; // rax

  v2 = 1;
  if ( a2 > 1 )
  {
    do
    {
      v5 = v2 - 1;
      v6 = *((_QWORD *)a1 + 2 * v2);
      for ( i = (void *)*((_QWORD *)a1 + 2 * v2 + 1);
            v5 >= 0;
            *(_OWORD *)((char *)a1 + 8 * v8 + 16) = *(_OWORD *)((char *)a1 + 8 * v8) )
      {
        v8 = 2LL * (unsigned int)v5;
        if ( CompareSIDs(*((void **)a1 + 2 * (unsigned int)v5 + 1), i) <= 0 )
          break;
        --v5;
      }
      ++v2;
      v9 = 2LL * v5;
      *((_QWORD *)a1 + v9 + 2) = v6;
      *((_QWORD *)a1 + v9 + 3) = i;
    }
    while ( (int)v2 < a2 );
  }
}
