/*
 * XREFs of ?Create@LegacyInputDispatcher@@SAJPEAPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall LegacyInputDispatcher::Create(struct LegacyInputDispatcher **a1)
{
  _QWORD *v2; // rax

  v2 = Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1128819056LL);
  if ( !v2 )
  {
    return 3221225495LL;
  }
  v2[1] = 0LL;
  *v2 = &LegacyInputDispatcher::`vftable';
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  v2[5] = 64LL;
  v2[6] = 0LL;
  *((_WORD *)v2 + 28) = 2;
  *a1 = (struct LegacyInputDispatcher *)v2;
  return 0LL;
}
