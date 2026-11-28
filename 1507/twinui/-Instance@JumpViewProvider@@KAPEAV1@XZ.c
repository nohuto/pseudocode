/*
 * XREFs of ?Instance@JumpViewProvider@@KAPEAV1@XZ @ 0x1800B8738
 * Callers:
 *     ??0CJumpViewExperienceManager@@QEAA@XZ @ 0x1800B8B08 (--0CJumpViewExperienceManager@@QEAA@XZ.c)
 *     _lambda_160323e9cffa913779ec6772bd3668e3_::_helper_func_cdecl_ @ 0x1802592F0 (_lambda_160323e9cffa913779ec6772bd3668e3_--_helper_func_cdecl_.c)
 *     ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@Z @ 0x18025969C (--$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@ShowJu.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct JumpViewProvider *JumpViewProvider::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`JumpViewProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `JumpViewProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`JumpViewProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`JumpViewProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072FAB8;
    qword_18072FAB8[0] = &BackTelemetry::`vftable';
    qword_18072FAD0 = (__int64)&`JumpViewProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072FAB8,
      (const struct _TlgProvider_t *const)&`JumpViewProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`JumpViewProvider::Instance'::`2'::wrapper, 0, qword_18072FAB8);
  }
  return (struct JumpViewProvider *)Context;
}
