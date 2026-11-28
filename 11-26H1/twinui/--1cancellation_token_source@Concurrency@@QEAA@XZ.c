/*
 * XREFs of ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1801E5FA4
 * Callers:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801E5AE8 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC4D8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

void __fastcall Concurrency::cancellation_token_source::~cancellation_token_source(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter *v1; // rcx

  v1 = *this;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release(v1);
}
