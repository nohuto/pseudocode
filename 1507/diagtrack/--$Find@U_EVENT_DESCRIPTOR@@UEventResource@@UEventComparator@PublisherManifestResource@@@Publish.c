/*
 * XREFs of ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x1800D506C
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D267C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall PublisherManifestResource::Find<_EVENT_DESCRIPTOR,EventResource,PublisherManifestResource::EventComparator>(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 *v4; // rbp
  unsigned __int8 *v5; // rdi
  unsigned __int8 *v7; // rsi
  int v8; // ecx
  int v9; // r15d
  __int64 Destination; // [rsp+50h] [rbp+8h] BYREF

  Destination = a1;
  v4 = a4;
  v5 = a3;
  if ( a3 >= a4 )
    return 0LL;
  while ( 1 )
  {
    v7 = &v5[48 * ((unsigned __int64)((v4 - v5) / 48) >> 1)];
    v8 = *(unsigned __int16 *)a2 - *(unsigned __int16 *)v7;
    if ( !v8 )
    {
      v8 = a2[2] - v7[2];
      if ( !v8 )
      {
        memcpy_s(&Destination, 8uLL, a2 + 8, 8uLL);
        v9 = HIDWORD(Destination) & 0x800000;
        memcpy_s(&Destination, 8uLL, v7 + 8, 8uLL);
        v8 = v9 - (HIDWORD(Destination) & 0x800000);
        if ( v9 == (HIDWORD(Destination) & 0x800000) )
        {
          if ( !v9 )
            return &v5[48 * ((unsigned __int64)((v4 - v5) / 48) >> 1)];
          v8 = a2[5] - v7[5];
        }
      }
    }
    if ( !v8 )
      break;
    if ( v8 >= 0 )
      v5 = v7 + 48;
    else
      v4 = &v5[48 * ((unsigned __int64)((v4 - v5) / 48) >> 1)];
    if ( v5 >= v4 )
      return 0LL;
  }
  return &v5[48 * ((unsigned __int64)((v4 - v5) / 48) >> 1)];
}
