/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveAppContextMenu@ImmersiveAppVerbs@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180286520
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveAppContextMenu@ImmersiveAppVerbs@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802866F0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveAppContextMenu@ImmersiveAppVerbs@@$0A@@WRL@Micro.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImmersiveAppContextMenu@ImmersiveAppVerbs@@QEAA@XZ @ 0x1802865C8 (--0CImmersiveAppContextMenu@ImmersiveAppVerbs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ImmersiveAppVerbs::CImmersiveAppContextMenu,IUnknown>(
        _QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ImmersiveAppVerbs::CImmersiveAppContextMenu::CImmersiveAppContextMenu((ImmersiveAppVerbs::CImmersiveAppContextMenu *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
