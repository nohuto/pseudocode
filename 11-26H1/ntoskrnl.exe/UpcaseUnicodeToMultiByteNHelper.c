/*
 * XREFs of UpcaseUnicodeToMultiByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     PsIsServerSilo
 */

__int64 __fastcall UpcaseUnicodeToMultiByteNHelper(
        _BYTE *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v7; // r11d
  _BYTE *v8; // r10
  int v9; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // r8
  unsigned int v14; // edi
  __int64 v15; // r12
  __int64 v16; // r14
  __int64 v17; // r13
  unsigned __int16 v18; // cx
  __int64 v19; // rdx
  unsigned __int16 v20; // r9
  __int16 v21; // dx
  unsigned int v23; // eax
  __int64 v24; // [rsp+60h] [rbp+8h]
  int v25; // [rsp+70h] [rbp+18h]

  v25 = (int)a1;
  v7 = a2;
  v8 = a1;
  v9 = (int)a1;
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
  v13 = v12[150];
  v14 = a5;
  v15 = v12[133];
  v16 = v12[134];
  v17 = v12[147];
  v24 = v13;
  if ( a5 )
  {
    while ( v7 )
    {
      v18 = *(_WORD *)(v16 + 2LL * *a4);
      v19 = *(unsigned __int16 *)(v17 + 2LL * HIBYTE(v18));
      if ( (_WORD)v19 )
      {
        v20 = *(_WORD *)(v12[136] + 2 * ((unsigned __int8)v18 + v19));
      }
      else
      {
        v20 = *(_WORD *)(v15 + 2LL * (unsigned __int8)v18);
      }
      if ( v20 >= 0x61u )
      {
        if ( v20 > 0x7Au )
        {
          if ( v13 && v20 >= 0xC0u )
          {
            v13 = v24;
            v20 += *(_WORD *)(v24
                            + 2LL
                            * ((v20 & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(v24
                                                                 + 2LL
                                                                 * (((v20 >> 4) & 0xF)
                                                                  + (unsigned int)*(unsigned __int16 *)(v24 + 2 * ((unsigned __int64)v20 >> 8))))));
          }
        }
        else
        {
          v20 -= 32;
        }
      }
      v21 = *(_WORD *)(v16 + 2LL * v20);
      if ( HIBYTE(v21) )
      {
        v23 = v7--;
        if ( v23 < 2 )
        {
          break;
        }
        *v8++ = HIBYTE(v21);
      }
      *v8 = v21;
      ++a4;
      ++v8;
      --v7;
      if ( !--v14 )
      {
        break;
      }
    }
    v9 = v25;
  }
  if ( a3 )
  {
    *a3 = (_DWORD)v8 - v9;
  }
  return v7 < v14 ? 0x80000005 : 0;
}
