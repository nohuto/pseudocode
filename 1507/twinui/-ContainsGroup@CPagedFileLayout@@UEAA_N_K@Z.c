/*
 * XREFs of ?ContainsGroup@CPagedFileLayout@@UEAA_N_K@Z @ 0x1805981F0
 * Callers:
 *     ?ContainsGroup@CPagedFileLayout@@W7EAA_N_K@Z @ 0x180161C60 (-ContainsGroup@CPagedFileLayout@@W7EAA_N_K@Z.c)
 *     ?ContainsGroup@CPagedFileLayout@@WBA@EAA_N_K@Z @ 0x180161C70 (-ContainsGroup@CPagedFileLayout@@WBA@EAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPagedFileLayout::ContainsGroup(CPagedFileLayout *this, __int64 a2)
{
  return *((_DWORD *)this + 12) && !a2;
}
