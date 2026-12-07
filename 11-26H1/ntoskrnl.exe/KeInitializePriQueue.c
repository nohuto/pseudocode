/*
 * XREFs of KeInitializePriQueue
 * Callers:
 *     ExpWorkQueueInitialize
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

int __fastcall KeInitializePriQueue(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax

  *(_WORD *)a1 = 21;
  *(_BYTE *)(a1 + 2) = -84;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  v3 = 0LL;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_QWORD *)(a1 + 680) = a1 + 672;
  *(_QWORD *)(a1 + 672) = a1 + 672;
  do
  {
    v4 = 16 * v3;
    v5 = 16 * v3 + a1 + 24;
    *(_QWORD *)(v4 + a1 + 32) = v5;
    *(_QWORD *)(v4 + a1 + 24) = v5;
    *(_DWORD *)(a1 + 4 * v3++ + 536) = 0;
  }
  while ( v3 != 32 );
  if ( !a2 )
  {
    LODWORD(v5) = KeQueryActiveProcessorCountEx(0xFFFFu);
    a2 = v5;
  }
  *(_DWORD *)(a1 + 664) = a2;
  return v5;
}
