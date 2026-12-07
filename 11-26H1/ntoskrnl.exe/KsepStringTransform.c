/*
 * XREFs of KsepStringTransform
 * Callers:
 *     KsepDbQueryRegistryDeviceData
 *     KsepDbQueryRegistryDeviceDataList
 *     KseSetDeviceFlags
 * Callees:
 *     KsepStringDuplicate
 *     RtlAssert
 */

__int64 __fastcall KsepStringTransform(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax

  if ( !a1 )
  {
    v7 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v7 + 1] = -1073740768;
    KsepHistoryErrors[2 * v7] = 197399;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("TargetString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x317u, 0LL);
    }
  }
  if ( !a2 )
  {
    v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v8 + 1] = -1073740768;
    KsepHistoryErrors[2 * v8] = 197400;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("SourceString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x318u, 0LL);
    }
  }
  result = KsepStringDuplicate(a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( *(_WORD *)a1 >> 1 )
    {
      do
      {
        v6 = *(_QWORD *)(a1 + 8);
        if ( *(_WORD *)(v6 + 2LL * v5) == 92 )
        {
          *(_WORD *)(v6 + 2LL * v5) = 33;
        }
        ++v5;
      }
      while ( v5 < (unsigned __int16)(*(_WORD *)a1 >> 1) );
    }
    return 0LL;
  }
  return result;
}
