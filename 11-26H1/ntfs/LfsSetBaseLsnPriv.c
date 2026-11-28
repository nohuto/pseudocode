/*
 * XREFs of LfsSetBaseLsnPriv @ 0x1401BB22C
 * Callers:
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1401BB2DC (LfsFindCurrentAvail.c)
 */

void __fastcall LfsSetBaseLsnPriv(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int16 i; // cx
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( a3 > *(_QWORD *)(a1 + 264) )
  {
    if ( a3 > *a2 )
      *a2 = a3;
    v4 = *(_QWORD *)(a1 + 200);
    v5 = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 264) = a3;
    for ( i = *(_WORD *)(v4 + 12); i != 0xFFFF; i = *(_WORD *)(v7 + v5 + 18) )
    {
      v7 = 160LL * i;
      v8 = *(_QWORD *)(v7 + v5);
      if ( v8 )
      {
        if ( v8 < *(_QWORD *)(a1 + 264) )
          *(_QWORD *)(a1 + 264) = v8;
      }
    }
    *(_QWORD *)(a1 + 272) = *(_QWORD *)(a1 + 264) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
    *(_DWORD *)(a1 + 428) &= ~0x20u;
    LfsFindCurrentAvail(a1, v5, 0xFFFFLL);
  }
}
