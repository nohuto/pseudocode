/*
 * XREFs of MiSectionProtectPageFilePte
 * Callers:
 *     MiSectionProtectAllPtes
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiReleasePageFileInfo
 *     MiSanitizePfnProtection
 *     MiSectionProtectZeroPte
 */

unsigned __int64 __fastcall MiSectionProtectPageFilePte(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  char v3; // di
  unsigned __int64 v4; // rbx
  unsigned __int64 result; // rax
  unsigned int v8; // eax
  __int16 v9; // ax

  v3 = 0;
  v4 = a3;
  if ( *(_DWORD *)(a1 + 68) )
  {
    if ( !a3 )
    {
      return MiSectionProtectZeroPte(a1, a2, v3);
    }
    v3 = 1;
    if ( (a3 & 0x400) == 0 && ((a3 & 8) != 0 || (a3 & 4) != 0) )
    {
      MiReleasePageFileInfo(*(_QWORD *)a1, a3, 1);
    }
    if ( (v4 & 1) != 0
      || (!qword_140E2DB00 || (v4 & 0x10) != 0 ? (v9 = v4) : (v9 = v4 & qword_140E2DB08),
          (v9 & 0x400) != 0 || (v9 & 0x800) != 0 || (v9 & 8) != 0) )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 648LL));
    }
    *a2 = 0LL;
    MiDecreaseUsedPtes(a1, (((unsigned __int64)a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
    v4 = *(_QWORD *)&RtlpInterceptorRoutines;
  }
  if ( !v4 )
  {
    return MiSectionProtectZeroPte(a1, a2, v3);
  }
  v8 = MiSanitizePfnProtection(*(_QWORD *)(a1 + 32), (v4 >> 5) & 0x1F, *(_DWORD *)(a1 + 60));
  result = (32LL * v8) ^ (v4 ^ (32LL * v8)) & 0xFFFFFFFFFFFFFC1FuLL;
  *a2 = result;
  return result;
}
