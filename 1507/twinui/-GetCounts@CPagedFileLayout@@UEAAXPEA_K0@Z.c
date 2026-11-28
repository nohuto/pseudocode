/*
 * XREFs of ?GetCounts@CPagedFileLayout@@UEAAXPEA_K0@Z @ 0x1805985D0
 * Callers:
 *     ?GetCounts@CPagedFileLayout@@W7EAAXPEA_K0@Z @ 0x180161DF0 (-GetCounts@CPagedFileLayout@@W7EAAXPEA_K0@Z.c)
 *     ?GetCounts@CPagedFileLayout@@WBA@EAAXPEA_K0@Z @ 0x180161E00 (-GetCounts@CPagedFileLayout@@WBA@EAAXPEA_K0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPagedFileLayout::GetCounts(CPagedFileLayout *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  *a2 = *((_DWORD *)this + 12) != 0;
  *a3 = *((unsigned int *)this + 12);
}
