/*
 * XREFs of PspJobIoRateControlDisable
 * Callers:
 *     PspJobDelete
 *     PspSetJobIoRateControl
 * Callees:
 *     ExFreePoolWithTag
 *     PspIoRateEntryDeactivate
 *     PspJobIoRateVolumeEntryRemoveAll
 */

__int64 __fastcall PspJobIoRateControlDisable(_EX_RUNDOWN_REF *a1)
{
  unsigned int v1; // edi
  _EX_RUNDOWN_REF *v3; // rbx
  __int64 v4; // rax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  *(_OWORD *)P = 0LL;
  if ( a1[209].Count )
  {
    PspIoRateEntryDeactivate(a1 + 204);
    v1 = 1;
  }
  P[1] = P;
  P[0] = P;
  PspJobIoRateVolumeEntryRemoveAll((__int64)a1, (__int64)P);
  while ( 1 )
  {
    v3 = (_EX_RUNDOWN_REF *)P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v4 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v4 + 8) = P;
    PspIoRateEntryDeactivate(v3);
    ExFreePoolWithTag(v3, 0);
    ++v1;
  }
  return v1;
}
