/*
 * XREFs of CCDBurn_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 */

__int64 __fastcall CCDBurn_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCDBurn *v6; // rax
  CCDBurn *v7; // rax
  CCDBurn *v8; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurn *)operator new(0x420uLL);
    if ( v6 )
    {
      v7 = CCDBurn::CCDBurn(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_1805E1630, a2, a3);
        CCDBurn::Release(v8);
      }
    }
  }
  return v5;
}
