/*
 * XREFs of ?EngageDFx@DripsBlockerTrackingHelper@@QEAAX_N@Z
 * Callers:
 *     ?SetDFxEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callees:
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?EnableEntryAccounting@DripsBlockerTrackingHelper@@IEAAXII_N@Z
 *     ?ResetDAM@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?Start@TimeInterval@DripsBlockerTrackingHelper@@QEAAXXZ
 *     ?Stop@TimeInterval@DripsBlockerTrackingHelper@@QEAA_KXZ
 */

void __fastcall DripsBlockerTrackingHelper::EngageDFx(LARGE_INTEGER *this, char a2)
{
  unsigned int i; // edi
  LARGE_INTEGER *v4; // rbp
  __int64 j; // rsi

  if ( !LOBYTE(this[37766].LowPart) )
  {
    if ( a2 )
    {
      DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry((DripsBlockerTrackingHelper *)this);
      for ( i = 0; i < 0x40; ++i )
      {
        v4 = &this[590 * i];
        if ( LOBYTE(v4[13].LowPart) )
        {
          for ( j = 0LL; (unsigned int)j < v4[5].HighPart; j = (unsigned int)(j + 1) )
          {
            if ( v4[9 * j + 18].LowPart )
            {
              DripsBlockerTrackingHelper::EnableEntryAccounting((DripsBlockerTrackingHelper *)this, i, j, 0);
              v4[9 * j + 18].LowPart = 0;
            }
          }
        }
      }
      DripsBlockerTrackingHelper::TimeInterval::Start(this + 37763);
    }
    else
    {
      DripsBlockerTrackingHelper::TimeInterval::Stop((DripsBlockerTrackingHelper::TimeInterval *)&this[37763]);
    }
  }
  DripsBlockerTrackingHelper::ResetDAM((DripsBlockerTrackingHelper *)this);
}
