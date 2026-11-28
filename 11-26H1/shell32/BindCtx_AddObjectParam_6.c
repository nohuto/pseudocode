/*
 * XREFs of BindCtx_AddObjectParam_6 @ 0x180237C5C
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180146834 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_6(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 && (v7 = CDummyUnknown::CDummyUnknown(v4)) != 0LL )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"GetAsyncHandler",
           v7);
    SafeRelease<CDummyUnknown>((_DWORD **)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
