/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(120LL);
  *(_QWORD *)v3 = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)v3 = &Concurrency::details::_CancellationTokenState::`vftable';
  v3[2] = 1;
  v3[4] = 0;
  *((_QWORD *)v3 + 3) = 2LL;
  *((_OWORD *)v3 + 3) = 0LL;
  *((_OWORD *)v3 + 4) = 0LL;
  *((_OWORD *)v3 + 5) = 0LL;
  v3[24] = -1;
  *((_OWORD *)v3 + 2) = 0LL;
  v3[25] = 0;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_QWORD *)v3 + 14) = 0LL;
  *(_QWORD *)this = v3;
  return this;
}
