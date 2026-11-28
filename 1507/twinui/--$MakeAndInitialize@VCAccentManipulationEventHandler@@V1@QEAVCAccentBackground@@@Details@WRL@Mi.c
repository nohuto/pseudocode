/*
 * XREFs of ??$MakeAndInitialize@VCAccentManipulationEventHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentManipulationEventHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297E04
 * Callers:
 *     ?Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802989AC (-Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAccentManipulationEventHandler@@QEAA@XZ @ 0x1802982B4 (--0CAccentManipulationEventHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAccentManipulationEventHandler,CAccentManipulationEventHandler,CAccentBackground * const>(
        CAccentManipulationEventHandler **a1,
        struct DirectUI::Element **a2)
{
  void *v4; // rax
  int Instance; // ebx
  CAccentManipulationEventHandler *v6; // rax
  struct DirectUI::Element *v7; // rcx
  CAccentManipulationEventHandler *v8; // rdi
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  CAccentManipulationEventHandler *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CAccentManipulationEventHandler::CAccentManipulationEventHandler((CAccentManipulationEventHandler *)v4);
    v7 = *a2;
    v8 = v6;
    v10 = 0LL;
    v11 = v6;
    *((_QWORD *)v6 + 4) = v7;
    if ( v7 )
    {
      Instance = CSafeElementProxy::CreateInstance(v7, (struct CSafeElementProxy **)v6 + 3);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(CAccentManipulationEventHandler *))(*(_QWORD *)v8 + 8LL))(v8);
        Instance = 0;
        *a1 = v8;
      }
    }
    else
    {
      Instance = -2147467259;
    }
  }
  else
  {
    Instance = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)Instance;
}
