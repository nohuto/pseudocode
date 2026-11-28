/*
 * XREFs of CAutoPlaySite_CreateInstance @ 0x180424D7C
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180289020 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoPlaySite@@QEAA@XZ @ 0x180420178 (--0CAutoPlaySite@@QEAA@XZ.c)
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x180423410 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoPlaySite_CreateInstance(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  CAutoPlaySite *v6; // rax
  CAutoPlaySite *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  CAutoPlaySite *v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoPlaySite *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CAutoPlaySite::CAutoPlaySite(v6);
    v10 = v7;
    if ( v7 )
    {
      if ( !a1 || (v5 = _AllocString<CTCoAllocPolicy>(v9, v8, a1, (_QWORD *)v7 + 3), v5 >= 0) )
        v5 = QISearch(v10, &`CAutoPlaySite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
      CAutoPlaySite::Release(v10);
    }
  }
  return (unsigned int)v5;
}
