/*
 * XREFs of MiInitializeNumaRangesTemporary
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 MiInitializeNumaRangesTemporary()
{
  __int64 result; // rax
  _DWORD *v1; // rcx
  unsigned int v2; // edx
  _QWORD *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  qword_140E2DA90 = -1LL;
  result = guard_dispatch_icall_no_overrides(30LL, 16LL, &v3);
  if ( (int)result >= 0 && (v1 = v3) != 0LL )
  {
    v2 = 0;
    if ( *v3 != -1LL )
    {
      do
      {
        if ( v1[4 * v2 + 2] >= (unsigned int)(unsigned __int16)KeNumberNodes )
        {
          v1[4 * v2 + 2] = 0;
          v1 = v3;
        }
        dword_140E2DA44 = v2++;
        result = 2LL * v2;
      }
      while ( *(_QWORD *)&v1[4 * v2] != -1LL );
    }
  }
  else
  {
    v1 = &unk_140E2DA80;
  }
  qword_140E2DAA0 = v1;
  return result;
}
