/*
 * XREFs of PopFanSetNoiseImpact
 * Callers:
 *     PopFanRemove
 *     PopFanSetupRpmBuckets
 *     PopFanWorker
 * Callees:
 *     <none>
 */

void __fastcall PopFanSetNoiseImpact(__int64 a1, char a2)
{
  if ( *(_BYTE *)(a1 + 88) != a2 )
  {
    *(_BYTE *)(a1 + 88) = a2;
    if ( a2 )
    {
      _InterlockedIncrement(&dword_140F11008);
    }
    else
    {
      _InterlockedDecrement(&dword_140F11008);
    }
  }
}
