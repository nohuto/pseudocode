/*
 * XREFs of ?ForEachGroup@CPagedFileLayout@@UEAAXP6A_N_K_J@Z1@Z @ 0x180598370
 * Callers:
 *     ?ForEachGroup@CPagedFileLayout@@W7EAAXP6A_N_K_J@Z1@Z @ 0x180161D00 (-ForEachGroup@CPagedFileLayout@@W7EAAXP6A_N_K_J@Z1@Z.c)
 *     ?ForEachGroup@CPagedFileLayout@@WBA@EAAXP6A_N_K_J@Z1@Z @ 0x180161D10 (-ForEachGroup@CPagedFileLayout@@WBA@EAAXP6A_N_K_J@Z1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPagedFileLayout::ForEachGroup(
        CPagedFileLayout *this,
        bool (*a2)(unsigned __int64, __int64),
        __int64 a3)
{
  if ( *((_DWORD *)this + 12) )
    ((void (__fastcall *)(_QWORD, __int64))a2)(0LL, a3);
}
