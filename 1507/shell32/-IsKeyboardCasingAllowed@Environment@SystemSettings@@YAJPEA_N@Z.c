/*
 * XREFs of ?IsKeyboardCasingAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569F10
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x18055EC80 (-CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsKeyboardCasingAllowed(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  SystemSettings::Environment *v3; // rbx

  v3 = this;
  LOBYTE(this) = 1;
  *(_BYTE *)v3 = SystemSettings::Environment::CheckKeyboardCapability(this, (WCHAR *)L"ShowCasing", a3);
  return 0LL;
}
