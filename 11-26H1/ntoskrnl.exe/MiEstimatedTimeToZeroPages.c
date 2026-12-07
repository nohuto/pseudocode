/*
 * XREFs of MiEstimatedTimeToZeroPages
 * Callers:
 *     MiImmediateZeroingNeeded
 *     MiPeriodicZeroingNeeded
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiEstimatedTimeToZeroPages(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  unsigned int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax

  if ( !a2 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(384LL * (unsigned int)(((int)a1 - *(_DWORD *)(*(_QWORD *)(a1 + 13896) + 16LL)) / 56320)
                 + qword_140E2DA78
                 + 376);
  if ( !v3 )
  {
    goto LABEL_10;
  }
  v4 = 0;
  while ( 1 )
  {
    v5 = 168LL * v4;
    v6 = *(_QWORD *)(v5 + v3 + 176);
    if ( v6 )
    {
      break;
    }
    if ( (int)++v4 >= 3 )
    {
      goto LABEL_10;
    }
  }
  v7 = *(_QWORD *)(v5 + v3 + 136);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 8);
  }
  else
  {
LABEL_10:
    v8 = 1216LL;
    v7 = 0x200000LL;
  }
  return ((a2 * v8) << 12) / v7;
}
