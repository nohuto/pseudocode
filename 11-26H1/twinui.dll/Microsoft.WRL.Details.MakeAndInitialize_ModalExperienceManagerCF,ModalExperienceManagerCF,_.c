/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceManagerCF@@@Z
 * Callers:
 *     ??$CreateClassFactory@VModalExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0ModalExperienceManagerCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceManagerCF,ModalExperienceManagerCF,>(
        ModalExperienceManagerCF **a1)
{
  ModalExperienceManagerCF *v2; // rax
  ModalExperienceManagerCF *v4; // rax
  ModalExperienceManagerCF *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (ModalExperienceManagerCF *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = ModalExperienceManagerCF::ModalExperienceManagerCF(v2);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(ModalExperienceManagerCF *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *a1 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(ModalExperienceManagerCF *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return 0LL;
}
