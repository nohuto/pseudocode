/*
 * XREFs of ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z
 * Callers:
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 * Callees:
 *     ?_Is_drive_prefix@filesystem@std@@YA_NQEBG@Z
 */

char __fastcall std::filesystem::_Has_drive_letter_prefix(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *const a3)
{
  char v3; // r8
  signed __int64 v4; // rdx

  v3 = 0;
  v4 = (a2 - (char *)this) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v4 >= 4 )
  {
    return std::filesystem::_Is_drive_prefix(this, (const unsigned __int16 *const)v4);
  }
  return v3;
}
