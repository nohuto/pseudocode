/*
 * XREFs of ?IsSpellCheckingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FB90
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x18055EC80 (-CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSpellCheckingAvailable(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  *(_BYTE *)this = SystemSettings::Environment::CheckKeyboardCapability(0LL, (WCHAR *)L"ShowAutoCorrection", a3);
  return 0LL;
}
