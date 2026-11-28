/*
 * XREFs of ??R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBA@XZ @ 0x1802B62E0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802B99C0 (-Run@-$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1802B4D54 (--$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateMa.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B9240 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicke.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B96B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  struct IUnknown *v2; // rbx
  int v3; // ecx
  int *result; // rax
  struct IUnknown *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<CCachedFileUpdateManager,>(&v5);
  v2 = v5;
  v3 = 0;
  if ( !v5 )
    v3 = -2147024882;
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, struct IUnknown *))a1)(*(_QWORD *)a1, v2);
  result = *(int **)(a1 + 16);
  if ( *result >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v5);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::QueryInterface(
                               &v2[2],
                               &GUID_00000000_0000_0000_c000_000000000046,
                               &v5);
    if ( **(int **)(a1 + 16) >= 0 )
      **(_DWORD **)(a1 + 16) = CMarshaledInterface::Marshal(
                                 *(__int64 **)(a1 + 8),
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 v5,
                                 1);
    result = (int *)Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v5);
  }
  if ( v2 )
    return (int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(&v2[2]);
  return result;
}
