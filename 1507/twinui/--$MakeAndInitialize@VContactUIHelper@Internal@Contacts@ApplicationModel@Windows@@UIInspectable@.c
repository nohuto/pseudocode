/*
 * XREFs of ??$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022BDF8
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022C460 (-ActivateInstance@-$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18022C1B4 (--0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,IInspectable>(
        _QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ContactUIHelper((Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**v4)(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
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
