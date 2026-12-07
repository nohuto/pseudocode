/*
 * XREFs of PpmHvGetRuntimesForProcessor
 * Callers:
 *     PpmUpdatePerformanceFeedback
 * Callees:
 *     HvlGetReferenceTime
 *     PpmConvertTimeFrom
 */

unsigned __int64 __fastcall PpmHvGetRuntimesForProcessor(struct _KPRCB *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  __int64 v6; // rsi
  unsigned __int64 *StatisticsPage; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 ReferenceTime; // rbp
  unsigned __int64 v10; // r11

  if ( a1 == KeGetCurrentPrcb() )
  {
    v6 = (unsigned int)dword_140E3F05C;
    StatisticsPage = a1->StatisticsPage;
    do
    {
      v8 = StatisticsPage[v6];
      ReferenceTime = HvlGetReferenceTime((__int64)a1, (__int64)a2);
    }
    while ( v8 != StatisticsPage[v6] );
  }
  else
  {
    ReferenceTime = HvlGetReferenceTime((__int64)a1, (__int64)a2);
    v8 = ReferenceTime - a1->StatisticsPage[DWORD1(xmmword_140E3F048)];
  }
  *a2 = PpmConvertTimeFrom(v8, 0x989680uLL);
  *a3 = PpmConvertTimeFrom(v10, 0x989680uLL);
  return PpmConvertTimeFrom(ReferenceTime, 0x989680uLL);
}
