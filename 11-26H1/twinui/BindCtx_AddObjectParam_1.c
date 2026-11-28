/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1803726C0
 * Callers:
 *     GenerateUserAssocChangeNotification @ 0x1803752E0 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180283120 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802838AC (--0CDummyUnknown@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v7 = CDummyUnknown::CDummyUnknown(v4)) != 0LL )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"NoValidateFilenameChars",
           v7);
    SafeRelease<CDummyUnknown>(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
