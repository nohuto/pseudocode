/*
 * XREFs of ?AddRef@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAKXZ @ 0x180176710
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18016BAA0 (-AddRef@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumAny<IEnumMCString,tagMCSTRING>::AddRef(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
