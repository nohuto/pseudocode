/*
 * XREFs of ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x180116308
 * Callers:
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180118EF8 (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180119378 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x18011A4DC (-erase@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA-AV-$_Vec.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011041C (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::vector<CbsLanguageFeature>::_Destroy(__int64 a1, CbsLanguageFeature *a2, CbsLanguageFeature *a3)
{
  CbsLanguageFeature *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      CbsLanguageFeature::~CbsLanguageFeature(v4);
      v4 = (CbsLanguageFeature *)((char *)v4 + 48);
    }
    while ( v4 != a3 );
  }
}
