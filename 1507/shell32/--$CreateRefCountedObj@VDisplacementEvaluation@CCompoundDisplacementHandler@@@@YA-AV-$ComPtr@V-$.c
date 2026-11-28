/*
 * XREFs of ??$CreateRefCountedObj@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@XZ @ 0x1805CAF3C
 * Callers:
 *     ??0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ @ 0x1805CB2B0 (--0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateRefCountedObj<CCompoundDisplacementHandler::DisplacementEvaluation>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    *v2 = &CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>::`vftable';
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
