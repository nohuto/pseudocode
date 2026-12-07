/*
 * XREFs of KiOpComputeLinearAddress
 * Callers:
 *     KiOpRetrieveRegMemAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall KiOpComputeLinearAddress(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v4; // r9
  char v5; // r10
  KPCR *Pcr; // rdx
  struct _KTHREAD *v8; // rdx
  struct _KTHREAD *v9; // rcx
  char *Teb; // rdx
  __int16 v11; // r9

  CurrentThread = KeGetCurrentThread();
  v4 = a1;
  v5 = *(_BYTE *)(a1 + 81);
  _BitScanForward((unsigned int *)&a1, *(_DWORD *)(a1 + 48));
  if ( 1 << a1 == 32 )
  {
    if ( !v5 )
    {
      Pcr = KeGetPcr();
LABEL_4:
      *a2 += Pcr;
      return 0LL;
    }
    Pcr = (KPCR *)CurrentThread[1].WaitBlock[2].Object;
    if ( Pcr )
    {
      goto LABEL_4;
    }
    v8 = KeGetCurrentThread();
    if ( (v8->MiscFlags & 0x400) == 0 && v8->ApcStateIndex != 1 )
    {
      Pcr = (KPCR *)v8->Teb;
      goto LABEL_4;
    }
LABEL_9:
    Pcr = 0LL;
    goto LABEL_4;
  }
  if ( 1 << a1 == 16 )
  {
    Pcr = (KPCR *)CurrentThread[1].WaitBlock[2].Thread;
    if ( Pcr )
    {
      goto LABEL_4;
    }
    v9 = KeGetCurrentThread();
    if ( (v9->MiscFlags & 0x400) == 0 && v9->ApcStateIndex != 1 )
    {
      Teb = (char *)v9->Teb;
      if ( Teb )
      {
        Pcr = (KPCR *)(Teb + 0x2000);
        goto LABEL_4;
      }
    }
    goto LABEL_9;
  }
  Pcr = 0LL;
  if ( v5 != 1 )
  {
    goto LABEL_4;
  }
  if ( !*(_BYTE *)(v4 + 58) )
  {
    goto LABEL_4;
  }
  v11 = *(_WORD *)(*((unsigned int *)KiOpSegmentOffsetTable + (unsigned int)a1) + *(_QWORD *)(v4 + 24));
  if ( ((v11 - 35) & 0xFFE7) == 0 && v11 != 59 )
  {
    goto LABEL_4;
  }
  *a2 = 0x7FFFFFFF0000LL;
  return 3221225477LL;
}
