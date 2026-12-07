/*
 * XREFs of UpcaseUnicodeToSingleByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     PsIsServerSilo
 */

__int64 __fastcall UpcaseUnicodeToSingleByteNHelper(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // r11d
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  _QWORD *v12; // rax
  unsigned int v13; // r9d
  __int64 v14; // rsi
  __int64 i; // rdi
  unsigned __int64 v16; // rbx

  v8 = a2;
  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    Blink = CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
  }
  else if ( Blink && !PsIsServerSilo(Blink) )
  {
    while ( !PsIsServerSilo(*(_QWORD *)(Blink + 1304)) )
    {
      ;
    }
  }
  if ( Blink )
  {
    v12 = *(_QWORD **)(Blink + 1504);
  }
  else
  {
LABEL_5:
    v12 = &PspHostSiloGlobals;
  }
  v13 = a5;
  v14 = v12[150];
  if ( a5 >= v8 )
  {
    v13 = v8;
  }
  if ( a3 )
  {
    *a3 = v13;
  }
  for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
  {
    v16 = *(unsigned __int16 *)(a7 + 2LL * *(unsigned __int8 *)(a6 + *(unsigned __int16 *)(a4 + 2 * i)));
    if ( (unsigned int)v16 >= 0x61 )
    {
      if ( (unsigned int)v16 > 0x7A )
      {
        if ( v14 && (unsigned __int16)v16 >= 0xC0u )
        {
          LOWORD(v16) = *(_WORD *)(v14
                                 + 2
                                 * ((v16 & 0xF)
                                  + *(unsigned __int16 *)(v14
                                                        + 2LL
                                                        * (((unsigned __int8)v16 >> 4)
                                                         + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v16 >> 8))))))
                      + v16;
        }
      }
      else
      {
        LOWORD(v16) = v16 - 32;
      }
    }
    *(_BYTE *)(a1 + i) = *(_BYTE *)(a6 + (unsigned __int16)v16);
  }
  return v8 < a5 ? 0x80000005 : 0;
}
