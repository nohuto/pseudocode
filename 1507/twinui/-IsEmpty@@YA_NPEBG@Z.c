/*
 * XREFs of ?IsEmpty@@YA_NPEBG@Z @ 0x18027F94C
 * Callers:
 *     ?OnQueryChanged@CImmersiveLauncherSearchMediator@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18027C9E0 (-OnQueryChanged@CImmersiveLauncherSearchMediator@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

bool __fastcall IsEmpty(const unsigned __int16 *a1)
{
  bool v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  PWSTR v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h]
  PWSTR psz; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  psz = 0LL;
  CoTaskMemFree(0LL);
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, a1, v5, v9, (unsigned __int16 **)&psz);
  v7 = psz;
  if ( v6 >= 0 )
  {
    StrTrimW(psz, (PCWSTR)pszTrimChars);
    v2 = *v7 == 0;
  }
  CoTaskMemFree(v7);
  return v2;
}
