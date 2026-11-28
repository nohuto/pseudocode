/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x1802A0170
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18029FF30 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x1802A30E0 (-v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A6710 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1802A9B50 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180283120 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802838AC (--0CDummyUnknown@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, CDummyUnknown *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rbx
  CDummyUnknown *v7; // rax
  LPBC v8; // rcx
  LPBC v10; // [rsp+30h] [rbp+8h] BYREF
  CDummyUnknown *v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v5 = CreateBindCtx(0, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v11 = 0LL;
    if ( a2
      || (v7 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v11 = v7) != 0LL)
      && (v11 = CDummyUnknown::CDummyUnknown(v7), (a2 = v11) != 0LL) )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CDummyUnknown *))v6->RegisterObjectParam)(
             v6,
             L"ParseWithStorageItem",
             a2);
      SafeRelease<CDummyUnknown>(&v11);
      if ( v5 >= 0 )
      {
        v8 = v10;
        *a3 = v10;
        ((void (__fastcall *)(LPBC))v8->AddRef)(v8);
      }
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(LPBC))v10->Release)(v10);
  }
  return (unsigned int)v5;
}
