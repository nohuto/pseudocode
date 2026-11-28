/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x180375CBC
 * Callers:
 *     ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180375970 (--$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1803762B4 (--0CLockScreenStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics>(
        CLockScreenStatics **a1)
{
  CLockScreenStatics *v2; // rbx
  void *v3; // rax
  CLockScreenStatics *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CLockScreenStatics::CLockScreenStatics((CLockScreenStatics *)v3);
    v7 = 0LL;
    v2 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CLockScreenStatics *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v2;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CLockScreenStatics *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
