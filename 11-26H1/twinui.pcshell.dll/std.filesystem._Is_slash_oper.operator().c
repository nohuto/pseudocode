/*
 * XREFs of ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 * Callers:
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?compare@path@filesystem@std@@QEBAHV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?has_extension@path@filesystem@std@@QEBA_NXZ
 *     ?is_absolute@path@filesystem@std@@QEBA_NXZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Is_slash_oper::operator()(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
