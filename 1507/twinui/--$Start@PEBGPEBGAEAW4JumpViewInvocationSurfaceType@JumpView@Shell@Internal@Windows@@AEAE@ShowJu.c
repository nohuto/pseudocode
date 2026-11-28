/*
 * XREFs of ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAE@Z @ 0x18025969C
 * Callers:
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z @ 0x180259BF8 (-BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA-AVShowJumpViewActivity@JumpViewProvider.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@JumpViewProvider@@KAPEAV1@XZ @ 0x1800B8738 (-Instance@JumpViewProvider@@KAPEAV1@XZ.c)
 *     ?StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@E@Z @ 0x18025B4C4 (-StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@.c)
 */

_QWORD *__fastcall JumpViewProvider::ShowJumpViewActivity::Start<unsigned short const *,unsigned short const *,enum Windows::Internal::Shell::JumpView::JumpViewInvocationSurfaceType &,unsigned char &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        char *a5)
{
  struct JumpViewProvider *v9; // rax
  char v11; // [rsp+20h] [rbp-18h]

  v9 = JumpViewProvider::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)a1,
    *((_QWORD *)v9 + 1),
    (__int64)"ShowJumpViewActivity");
  *a1 = &JumpViewProvider::ShowJumpViewActivity::`vftable';
  v11 = *a5;
  JumpViewProvider::ShowJumpViewActivity::StartActivity(a1, *a2, *a3, *a4, v11);
  return a1;
}
