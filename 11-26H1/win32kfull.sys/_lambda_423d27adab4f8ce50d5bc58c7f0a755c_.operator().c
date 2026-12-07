/*
 * XREFs of _lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()(__int64 a1, const struct tagWND *a2)
{
  char *v2; // rcx
  bool result; // al

  result = a2
        && (v2 = (char *)*((_QWORD *)a2 + 5), (v2[31] & 0x18) == 0x10)
        && (v2[27] & 8) == 0
        && (v2[24] >= 0 || (v2[26] & 4) != 0)
        && !IsWindowCloaked(a2);
  return result;
}
