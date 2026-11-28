/*
 * XREFs of ??$MakeAndInitialize@VCSyncSettingsProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802E0164
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0430 (-CreateInstance@-$SimpleClassFactory@VCSyncSettingsProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DEE08 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@@WRL@Microsoft@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncSettingsProvider,IUnknown,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider>(v2);
    *((_WORD *)v3 + 8) = 0;
    *v3 = &CSyncSettingsProvider::`vftable';
    v3[3] = 0LL;
    *((_DWORD *)v3 + 8) = 0;
    v3[5] = 0LL;
    v3[6] = 0LL;
    *((_DWORD *)v3 + 14) = 0;
    v6 = 0LL;
    v4 = ((__int64 (__fastcall *)(_QWORD *, GUID *, _QWORD *))CSyncSettingsProvider::`vftable')(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return v4;
}
