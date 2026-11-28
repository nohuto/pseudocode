/*
 * XREFs of RssStopDistribution @ 0x1402631C0
 * Callers:
 *     <none>
 * Callees:
 *     RssFreeBitMap @ 0x140186194 (RssFreeBitMap.c)
 */

void RssStopDistribution()
{
  PVOID v0; // r8
  unsigned __int16 i; // bx

  if ( qword_140231310 )
  {
    ExFreePoolWithTag(qword_140231310, 0x70737352u);
    qword_140231310 = 0LL;
  }
  if ( qword_140231308 )
  {
    ExFreePoolWithTag(qword_140231308, 0x70737352u);
    qword_140231308 = 0LL;
  }
  v0 = qword_140230E88;
  if ( qword_140230E88 )
  {
    for ( i = 0; i < (unsigned __int16)word_140230E80; ++i )
    {
      RssFreeBitMap((__int64)v0 + 16 * i);
      v0 = qword_140230E88;
    }
    ExFreePoolWithTag(v0, 0x70737352u);
    qword_140230E88 = 0LL;
  }
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_140231300 )
  {
    ExFreePoolWithTag(qword_140231300, 0x70737352u);
    qword_140231300 = 0LL;
  }
  if ( qword_1402312F8 )
  {
    ExFreePoolWithTag(qword_1402312F8, 0x70737352u);
    qword_1402312F8 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 0x70737352u);
    RssProcessorBlocks = 0LL;
  }
  if ( qword_140231330 )
  {
    NetioShutdownWorkQueue(&unk_140231328);
    unk_140231328 = 0LL;
    xmmword_140231338 = 0LL;
    xmmword_140231348 = 0LL;
  }
  RssStartedModules &= ~4uLL;
}
