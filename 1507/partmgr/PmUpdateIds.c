/*
 * XREFs of PmUpdateIds @ 0x1C0019EFC
 * Callers:
 *     PmIoctlSetDiskAttributes @ 0x1C0014A78 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmUpdateIdsGpt @ 0x1C0019F84 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001A208 (PmUpdateIdsMbr.c)
 */

__int64 __fastcall PmUpdateIds(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  struct _KMUTANT *v5; // rbp
  unsigned int updated; // eax

  v4 = 0;
  v5 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject(&v5[2], Executive, 0, 0, 0LL);
  if ( !*a2 )
  {
    updated = PmUpdateIdsMbr(a1, a2);
    goto LABEL_5;
  }
  if ( *a2 == 1 )
  {
    updated = PmUpdateIdsGpt(a1, a2);
LABEL_5:
    v4 = updated;
  }
  KeReleaseMutex(v5 + 2, 0);
  return v4;
}
