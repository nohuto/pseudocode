/*
 * XREFs of ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVInputTracker@@@Z @ 0x1800DD710
 * Callers:
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD678 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD7A4 (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0InputTracker@@QEAA@XZ @ 0x1800DD9A8 (--0InputTracker@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InputTracker,InputTracker>(InputTracker **a1)
{
  unsigned int v1; // edi
  InputTracker *v3; // rax
  InputTracker *v4; // rax
  InputTracker *v5; // rsi
  InputTracker *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (InputTracker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = InputTracker::InputTracker(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(InputTracker *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v7);
  return v1;
}
