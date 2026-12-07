/*
 * XREFs of ??0?$list@UCasterEntry@CProjectedShadowScene@@V?$allocator@UCasterEntry@CProjectedShadowScene@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0CProjectedShadowScene@@QEAA@PEAVCComposition@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::list<CProjectedShadowScene::CasterEntry>::list<CProjectedShadowScene::CasterEntry>(_QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = operator new(0xB0uLL);
  *v2 = v2;
  v2[1] = v2;
  *a1 = v2;
  return a1;
}
