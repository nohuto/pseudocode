/*
 * XREFs of ??$destruct_range@VCDelayUnpin@CD3DDevice@@@detail@@YAXPEAVCDelayUnpin@CD3DDevice@@0@Z
 * Callers:
 *     ?clear_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     ??1CDelayUnpin@CD3DDevice@@QEAA@XZ
 */

void __fastcall detail::destruct_range<CD3DDevice::CDelayUnpin>(
        CD3DDevice::CDelayUnpin *this,
        CD3DDevice::CDelayUnpin *a2)
{
  CD3DDevice::CDelayUnpin *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CD3DDevice::CDelayUnpin::~CDelayUnpin(v3);
      v3 = (CD3DDevice::CDelayUnpin *)((char *)v3 + 64);
    }
    while ( v3 != a2 );
  }
}
