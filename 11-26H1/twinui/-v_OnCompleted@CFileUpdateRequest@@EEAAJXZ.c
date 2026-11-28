/*
 * XREFs of ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1802A9B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029E8A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1802A0170 (BindCtx_CreateWithObjectParam_0.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1802A9204 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileUpdateRequest::v_OnCompleted(CFileUpdateRequest *this)
{
  unsigned int *v2; // rsi
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  struct Windows::Storage::IStorageItem *v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = (unsigned int *)((char *)this - 24);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_Stop,
      v2[26]);
  v3 = 0LL;
  v9 = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (_QWORD *)this + 6,
         &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    if ( (int)CFileUpdateRequest::_GetValidatedUpdatedFile((CFileUpdateRequest *)v2, &v7) >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      v4 = BindCtx_CreateWithObjectParam_0(v5, v7, &v8);
      if ( v4 < 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
        goto LABEL_9;
      }
      v3 = v8;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64))(*(_QWORD *)v9 + 128LL))(v9, v2, v3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
