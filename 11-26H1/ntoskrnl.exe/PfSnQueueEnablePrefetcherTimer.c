/*
 * XREFs of PfSnQueueEnablePrefetcherTimer
 * Callers:
 *     PfSnBeginBootPhase
 * Callees:
 *     KiSetTimerEx
 *     PfSnAllocateEnablePrefetcherTimer
 */

__int64 __fastcall PfSnQueueEnablePrefetcherTimer(__int64 *a1)
{
  _KDPC *EnablePrefetcherTimer; // rax

  EnablePrefetcherTimer = PfSnAllocateEnablePrefetcherTimer(1u);
  if ( !EnablePrefetcherTimer )
  {
    return 3221225626LL;
  }
  KiSetTimerEx((unsigned __int64)EnablePrefetcherTimer, *a1, 0, 0, (__int64)&EnablePrefetcherTimer[1]);
  return 0LL;
}
