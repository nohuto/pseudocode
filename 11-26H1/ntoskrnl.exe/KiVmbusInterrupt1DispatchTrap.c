/*
 * XREFs of KiVmbusInterrupt1DispatchTrap
 * Callers:
 *     sub_140744AEC
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiVmbusInterruptDispatch
 */

void __fastcall KiVmbusInterrupt1DispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // rsi

  if ( (KiTrapFeatures & 2) != 0 )
  {
    *(_QWORD *)(v5 + 208) = v6;
    *(_BYTE *)(v5 + 224) = 2;
  }
  *(_BYTE *)(v5 - 85) = 0;
  if ( __readgsbyte(0x885Au) )
  {
    KeWakeProcessor();
  }
  if ( (unsigned __int64)ExpInterlockedPopEntrySListResume < *(_QWORD *)(v5 + 232)
    && (unsigned __int64)&ExpInterlockedPopEntrySListEnd >= *(_QWORD *)(v5 + 232) )
  {
    KiCheckForSListAddress(v5 - 128);
  }
  __incgsdword(0x8840u);
  KiVmbusInterruptDispatch(a1, a2, a3, a4, a5);
}
