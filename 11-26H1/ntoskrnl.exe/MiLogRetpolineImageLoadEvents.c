/*
 * XREFs of MiLogRetpolineImageLoadEvents
 * Callers:
 *     MiApplyRetpolineToBootDriver
 *     MiFinalizeKernelScpForSystemImage
 * Callees:
 *     MiConstructNonRetpolineImageLoadRecord
 *     MiLogNonRetpolineImageLoadEvent
 *     RtlIsImageFullyRetpolined
 */

int __fastcall MiLogRetpolineImageLoadEvents(__int64 a1)
{
  char *Record; // rax
  _QWORD *Object; // rcx

  LODWORD(Record) = RtlIsImageFullyRetpolined(*(char **)(a1 + 48));
  if ( !(_DWORD)Record )
  {
    if ( *(_QWORD *)&qword_140E369A0 )
    {
      LODWORD(Record) = MiLogNonRetpolineImageLoadEvent(
                          (unsigned __int16 *)(a1 + 88),
                          *(_DWORD *)(a1 + 120),
                          *(_DWORD *)(a1 + 156));
    }
    else
    {
      Record = MiConstructNonRetpolineImageLoadRecord(a1);
      if ( Record )
      {
        Object = stru_140E2D510.WaitBlock[2].Object;
        if ( *(struct _KTHREAD **)stru_140E2D510.WaitBlock[2].Object != (struct _KTHREAD *)&stru_140E2D510.WaitBlockFill11[120] )
        {
          __fastfail(3u);
        }
        *(_QWORD *)Record = &stru_140E2D510.WaitBlock[2].Thread;
        *((_QWORD *)Record + 1) = Object;
        *Object = Record;
        stru_140E2D510.WaitBlock[2].Object = Record;
      }
    }
  }
  return (int)Record;
}
