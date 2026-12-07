/*
 * XREFs of MiCheckAvailablePagesForFaultDelay
 * Callers:
 *     MiConvertFaultStatus
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCheckAvailablePagesForFaultDelay(_QWORD *a1, __int64 a2, __int64 a3, int a4, unsigned __int64 *a5)
{
  unsigned __int64 v8; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // edx

  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( (unsigned __int16)KeNumberNodes > 1u )
  {
    v10 = a1[2] + 56320LL * KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
    v11 = *(_QWORD *)(v10 + 3080) + *(_QWORD *)(v10 + 3088);
    if ( v11 >= 0x420 )
    {
      return 0LL;
    }
    v12 = 0LL;
    v13 = 0LL;
    do
    {
      v14 = MiPageSizes[v13];
      v15 = v13++ << 10;
      v12 += v14 * (*(_QWORD *)(v15 + v10 + 8) + *(_QWORD *)(v10 + 16 + v15));
    }
    while ( v13 != 3 );
    if ( v12 + v11 >= 0x420 )
    {
      return 0LL;
    }
  }
  v8 = a1[2808];
  if ( v8 >= 0x420 )
  {
    return 0LL;
  }
  v16 = 0;
  if ( !a4
    && (*(_BYTE *)(a2 + 1831) != 0xFF && (*(_BYTE *)(a2 + 1450) & 1) == 0
     || *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1774LL) != 0xFF) )
  {
    v8 += a1[2760];
    if ( v8 >= 0x420 )
    {
      return 0LL;
    }
    v16 = 2;
  }
  if ( a5 )
  {
    *a5 = v8;
  }
  return v16 | 1u;
}
