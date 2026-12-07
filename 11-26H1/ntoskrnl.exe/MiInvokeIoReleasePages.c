/*
 * XREFs of MiInvokeIoReleasePages
 * Callers:
 *     MiUnlockOpportunisticPagesInPageTable
 * Callees:
 *     IoTryReleasePages
 */

void __fastcall MiInvokeIoReleasePages(__int64 a1)
{
  __int64 v1; // rdi

  LODWORD(v1) = *(_DWORD *)(a1 + 28);
  if ( (_DWORD)v1 )
  {
    do
    {
      v1 = (unsigned int)(v1 - 1);
      IoTryReleasePages(*(_QWORD *)(a1 + 8 * v1 + 40) >> 12, (*(_QWORD *)(a1 + 8 * v1 + 40) & 0x3FFLL) + 1);
    }
    while ( (_DWORD)v1 );
    *(_DWORD *)(a1 + 16) &= 0xFFFFFFDB;
    *(_WORD *)(a1 + 25) = 0;
    *(_DWORD *)(a1 + 28) = 0;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
