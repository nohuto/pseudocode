/*
 * XREFs of PmValidateIds @ 0x1C00140A0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00026F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmRemoveIds @ 0x1C0014240 (PmRemoveIds.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 */

__int64 __fastcall PmValidateIds(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  struct _KMUTANT *v5; // rbp
  unsigned int v6; // eax

  v4 = 0;
  v5 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject(&v5[2], Executive, 0, 0, 0LL);
  PmRemoveIds(a1);
  if ( (*(_BYTE *)(a1 + 176) & 1) == 0 )
  {
    if ( *a2 )
    {
      if ( *a2 != 1 )
        goto LABEL_5;
      v6 = PmValidateIdsGpt(a1, a2);
    }
    else
    {
      v6 = PmValidateIdsMbr(a1, a2);
    }
    v4 = v6;
  }
LABEL_5:
  KeReleaseMutex(v5 + 2, 0);
  return v4;
}
