/*
 * XREFs of sub_180216470 @ 0x180216470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x180215FA0 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 */

void __fastcall sub_180216470()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_1807191A8, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
          CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'((CSimpleCaseInsensitiveOrdinalStringArray *)Context);
      }
    }
  }
}
