/*
 * XREFs of ??0CDropShadowAdorner@@IEAA@XZ @ 0x18049E1EC
 * Callers:
 *     ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049E4E0 (-CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049E570 (-CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CAdornerBase@@IEAA@XZ @ 0x18010C7E8 (--0CAdornerBase@@IEAA@XZ.c)
 */

CDropShadowAdorner *__fastcall CDropShadowAdorner::CDropShadowAdorner(CDropShadowAdorner *this)
{
  __int64 v1; // rcx
  CDropShadowAdorner *result; // rax

  CAdornerBase::CAdornerBase(this);
  *(_DWORD *)(v1 + 56) = 191;
  *(_QWORD *)(v1 + 48) = &unk_180679D60;
  result = (CDropShadowAdorner *)v1;
  *(_QWORD *)v1 = &CDropShadowAdorner::`vftable';
  return result;
}
