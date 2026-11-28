/*
 * XREFs of ?IsAnyTouchInputAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055EF00
 * Callers:
 *     ?CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z @ 0x18055EC80 (-CheckKeyboardCapability@Environment@SystemSettings@@YA_N_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsAnyTouchInputAvailable(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = GetSystemMetrics(94) != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
