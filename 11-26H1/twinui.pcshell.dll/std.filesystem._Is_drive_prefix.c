/*
 * XREFs of ?_Is_drive_prefix@filesystem@std@@YA_NQEBG@Z
 * Callers:
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z
 *     ?compare@path@filesystem@std@@QEBAHV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?has_extension@path@filesystem@std@@QEBA_NXZ
 *     ?is_absolute@path@filesystem@std@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Is_drive_prefix(std::filesystem *this, const unsigned __int16 *const a2)
{
  return (*(_DWORD *)this & 0xFFFFFFDF) - 3801153 < 0x1A;
}
