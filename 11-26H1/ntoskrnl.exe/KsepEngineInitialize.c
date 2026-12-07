/*
 * XREFs of KsepEngineInitialize
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepCacheInitialize
 *     KsepEngineReadFlags
 *     RtlAssert
 */

__int64 __fastcall KsepEngineInitialize(int *a1)
{
  int *v1; // rbx
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  _QWORD *v6; // rax

  v1 = a1;
  if ( !a1 )
  {
    a1 = KsepHistoryErrors;
    v2 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v2 + 1] = -1073740768;
    KsepHistoryErrors[2 * v2] = 131842;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("Engine != NULL", "minkernel\\ntos\\kshim\\ksecore.c", 0x302u, 0LL);
    }
  }
  *((_QWORD *)v1 + 3) = v1 + 4;
  *((_QWORD *)v1 + 2) = v1 + 4;
  *((_QWORD *)v1 + 5) = v1 + 8;
  *((_QWORD *)v1 + 4) = v1 + 8;
  *((_QWORD *)v1 + 6) = 0LL;
  v3 = KsepCacheInitialize(
         (__int64)a1,
         (__int64)KsepCacheDeviceEqual,
         (__int64)KsepCacheDeviceHash,
         (__int64)KsepCacheDeviceFree);
  *((_QWORD *)v1 + 9) = v3;
  if ( !v3 )
  {
    return 3221225495LL;
  }
  v6 = KsepCacheInitialize(v4, (__int64)KsepCacheHwIdEqual, (__int64)KsepCacheHwIdHash, (__int64)KsepCacheHwIdFree);
  *((_QWORD *)v1 + 10) = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)v1 + 7) = KseGetIoCallbacks;
  *((_QWORD *)v1 + 8) = KseSetCompletionHook;
  result = KsepEngineReadFlags((int *)&KseEngine);
  if ( (int)result >= 0 && (KseEngine & 3) == 3 )
  {
    return 3221225659LL;
  }
  return result;
}
