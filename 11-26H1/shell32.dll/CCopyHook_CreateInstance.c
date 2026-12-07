/*
 * XREFs of CCopyHook_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCopyHook@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCopyHook@@UEAAKXZ
 */

__int64 __fastcall CCopyHook_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCopyHook *v6; // rax
  CCopyHook *v7; // rax
  CCopyHook *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyHook *)operator new(0x14uLL);
  if ( v6 )
  {
    v7 = CCopyHook::CCopyHook(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
      CCopyHook::Release(v8);
    }
  }
  return v5;
}
