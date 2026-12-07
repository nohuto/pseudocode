/*
 * XREFs of KiIpiEnlightenedGuestPriorityKick
 * Callers:
 *     KiIpiSendRequest
 * Callees:
 *     KiHvEnlightenedGuestPriorityKick
 */

__int64 __fastcall KiIpiEnlightenedGuestPriorityKick(__int16 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int16 v3; // dx
  unsigned __int16 i; // cx
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int16 j; // bx
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx

  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->SchedulerAssist )
  {
    v3 = *a1;
    for ( i = 0; i < v3; ++i )
    {
      result = i;
      if ( *(_QWORD *)&a1[4 * i + 4] )
      {
        v6 = *((_QWORD *)a1 + 1);
        for ( j = 0; ; v6 = *(_QWORD *)&a1[4 * j + 4] )
        {
          while ( v6 )
          {
            _BitScanForward64(&v8, v6);
            v6 &= ~(1LL << v8);
            result = (__int64)KiProcessorBlock;
            v9 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * j + (unsigned __int8)v8)];
            if ( (struct _KPRCB *)v9 != CurrentPrcb )
            {
              result = KiHvEnlightenedGuestPriorityKick((__int64)CurrentPrcb, v9, KiVpThreadSystemWorkPriority);
            }
          }
          if ( ++j >= (unsigned __int16)*a1 )
          {
            break;
          }
          result = j;
        }
        return result;
      }
    }
  }
  return result;
}
