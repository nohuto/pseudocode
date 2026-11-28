/*
 * XREFs of ?GetDefaultWidth@CTileLayout@@UEAAIXZ @ 0x180117E30
 * Callers:
 *     ?GetDefaultWidth@CStartMenuHost@@UEAAIXZ @ 0x1801214E0 (-GetDefaultWidth@CStartMenuHost@@UEAAIXZ.c)
 *     ?GetDefaultWidth@CTileLayout@@W7EAAIXZ @ 0x180161870 (-GetDefaultWidth@CTileLayout@@W7EAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetDefaultWidth(CTileLayout *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 67) == 1 )
    return (unsigned int)(*((_DWORD *)this + 64)
                        + *((_DWORD *)this + 65)
                        + *((_DWORD *)this + 66) * *((_DWORD *)this + 30)
                        + *((_DWORD *)this + 28) * (*((_DWORD *)this + 66) - 1));
  return result;
}
