/*
 * XREFs of ??$destruct_range@VCPreComputeSubTreeContext@@@detail@@YAXPEAVCPreComputeSubTreeContext@@0@Z
 * Callers:
 *     ??$emplace_back@PEAVCVisualTree@@@?$vector_facade@VCPreComputeSubTreeContext@@V?$buffer_impl@VCPreComputeSubTreeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCVisualTree@@@Z
 * Callees:
 *     ??1CPreComputeSubTreeContext@@QEAA@XZ
 */

void __fastcall detail::destruct_range<CPreComputeSubTreeContext>(
        CPreComputeSubTreeContext *this,
        CPreComputeSubTreeContext *a2)
{
  CPreComputeSubTreeContext *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CPreComputeSubTreeContext::~CPreComputeSubTreeContext(v3);
      v3 = (CPreComputeSubTreeContext *)((char *)v3 + 352);
    }
    while ( v3 != a2 );
  }
}
