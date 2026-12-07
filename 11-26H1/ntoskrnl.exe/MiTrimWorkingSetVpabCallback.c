/*
 * XREFs of MiTrimWorkingSetVpabCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiReadPteShadow
 *     MiTrimmedEnough
 *     MiTrimPteWorker
 */

__int64 __fastcall MiTrimWorkingSetVpabCallback(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r11
  unsigned __int64 PteShadow; // rax
  char v10; // dl

  if ( MiTrimmedEnough(*(_QWORD *)(a1 + 32), a5) )
  {
    return 1LL;
  }
  PteShadow = *v7;
  if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v7, *v7);
  }
  if ( (*v8 & 2) != 0 )
  {
    v10 = (PteShadow & 0x20) != 0;
  }
  else
  {
    v10 = (*v8 & 1) != 0;
  }
  return MiTrimPteWorker(
           a1,
           (unsigned __int64)v7,
           a4,
           48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL,
           a5,
           v10,
           0LL);
}
