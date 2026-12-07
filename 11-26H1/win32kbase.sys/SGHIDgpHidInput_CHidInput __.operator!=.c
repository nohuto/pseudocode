/*
 * XREFs of ??9?$SGHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 * Callers:
 *     CHidInput_Destroy
 * Callees:
 *     <none>
 */

bool __fastcall SGHIDgpHidInput<CHidInput *>::operator!=(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx

  v2 = *a2;
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17880) != v2;
}
