/*
 * XREFs of ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z @ 0x1804FD270
 * Callers:
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1802226E0 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Has_drive_letter_prefix(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *const a3)
{
  return a2 - (char *)this >= 4 && (*(_DWORD *)this & 0xFFFFFFDF) - 3801153 < 0x1A;
}
