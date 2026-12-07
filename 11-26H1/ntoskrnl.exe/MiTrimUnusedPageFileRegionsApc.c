/*
 * XREFs of MiTrimUnusedPageFileRegionsApc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiFindFreePageFileSpace
 *     MiMakePageFilePte
 */

LONG __fastcall MiTrimUnusedPageFileRegionsApc(PRKEVENT Event)
{
  __int64 v1; // rdi
  unsigned int *v3; // rsi
  unsigned __int64 PageFilePte; // rax
  unsigned __int64 Flink_high; // r8
  __int64 v6; // rdx
  unsigned int FreePageFileSpace; // eax
  unsigned int v8; // ebp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)&Event[1].Header.Lock;
  v3 = *(unsigned int **)(v1 + 8LL * LODWORD(Event[1].Header.WaitListHead.Flink) + 22304);
  PageFilePte = MiMakePageFilePte((unsigned int)Event[1].Header.WaitListHead.Blink);
  Flink_high = HIDWORD(Event[1].Header.WaitListHead.Flink);
  v16 = v6 ^ (v6 ^ PageFilePte) & 0xFFFFFFFFFFFF0FFFuLL;
  FreePageFileSpace = MiFindFreePageFileSpace(v1, (__int64 *)&v16, Flink_high, 171);
  v8 = FreePageFileSpace;
  if ( FreePageFileSpace >= HIDWORD(Event[1].Header.WaitListHead.Flink) )
  {
    v9 = v16;
    if ( qword_140E2DB00 && (v16 & 0x10) == 0 )
    {
      v9 = qword_140E2DB08 & v16;
    }
    v10 = HIDWORD(v9);
    LODWORD(Event[1].Header.WaitListHead.Blink) = v10;
    v11 = MiMakePageFilePte((unsigned int)v10 + FreePageFileSpace);
    v13 = v12 ^ (v12 ^ v11) & 0xFFFFFFFFFFFF0FFFuLL;
    v14 = *v3;
    v16 = v13;
    HIDWORD(Event[1].Header.WaitListHead.Blink) = v8 + MiFindFreePageFileSpace(v1, (__int64 *)&v16, v14, 107);
  }
  return KeSetEvent(Event, 0, 0);
}
