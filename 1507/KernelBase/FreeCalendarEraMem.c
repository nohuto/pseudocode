/*
 * XREFs of FreeCalendarEraMem @ 0x1800A7098
 * Callers:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x1800A71F8 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeCalendarEraMem(char *P)
{
  unsigned __int16 v1; // bx
  PVOID *v3; // rdi
  void *v4; // r8
  void *v5; // r8

  if ( P )
  {
    v1 = *(_WORD *)P;
    if ( *(_WORD *)P )
    {
      v3 = (PVOID *)&P[8 * v1];
      do
      {
        if ( *v3 )
        {
          v4 = (void *)*((_QWORD *)*v3 + 2);
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
          v5 = (void *)*((_QWORD *)*v3 + 3);
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          if ( *v3 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v3);
        }
        --v3;
        --v1;
      }
      while ( v1 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
