/*
 * XREFs of MiAgeWorkingSetVpabCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiAgePteWorker
 *     MiReadPteShadow
 */

__int64 __fastcall MiAgeWorkingSetVpabCallback(__int64 a1, _QWORD *a2, __int64 *a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v7; // r10
  _QWORD *v8; // r11
  char v10; // dl

  PteShadow = *a3;
  v7 = (unsigned __int64)a3;
  v8 = a2;
  if ( (unsigned __int64)a3 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a3 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a3, *a3);
  }
  if ( (*v8 & 2) != 0 )
  {
    v10 = (PteShadow & 0x20) != 0;
    if ( (*a5 & 3) != 0 )
    {
      v10 = ((PteShadow & 0x20) != 0) + 2;
    }
  }
  else
  {
    v10 = 0;
    if ( (*v8 & 1) != 0 )
    {
      v10 = 5;
      if ( (*a5 & 3) == 0 )
      {
        v10 = 1;
      }
    }
  }
  MiAgePteWorker(a1, v7, a4, 48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, a5, v10);
  return 0LL;
}
