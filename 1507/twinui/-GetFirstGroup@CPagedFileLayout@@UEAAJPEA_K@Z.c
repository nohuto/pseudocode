/*
 * XREFs of ?GetFirstGroup@CPagedFileLayout@@UEAAJPEA_K@Z @ 0x1805985F0
 * Callers:
 *     ?GetFirstGroup@CPagedFileLayout@@W7EAAJPEA_K@Z @ 0x180161E10 (-GetFirstGroup@CPagedFileLayout@@W7EAAJPEA_K@Z.c)
 *     ?GetFirstGroup@CPagedFileLayout@@WBA@EAAJPEA_K@Z @ 0x180161E20 (-GetFirstGroup@CPagedFileLayout@@WBA@EAAJPEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetFirstGroup(CPagedFileLayout *this, unsigned __int64 *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 12) )
    return 0LL;
  return result;
}
