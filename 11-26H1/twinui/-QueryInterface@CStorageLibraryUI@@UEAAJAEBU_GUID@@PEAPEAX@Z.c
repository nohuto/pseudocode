/*
 * XREFs of ?QueryInterface@CStorageLibraryUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BE90
 * Callers:
 *     ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180356C54 (--$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BF70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLi.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BF80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18035BF80.c)
 *     ?QueryInterface@CStorageLibraryUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BF90 (-QueryInterface@CStorageLibraryUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStorageLibraryUI::QueryInterface(CStorageLibraryUI *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  int v10; // ebx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r10

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03)
    || InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v8 = v9;
    v10 = 0;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  if ( InlineIsEqualGUID(v11, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841) )
  {
    *v8 = v13;
LABEL_8:
    v10 = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v12, &GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e) )
  {
    *v8 = v14 + 8;
    goto LABEL_8;
  }
  v10 = -2147467262;
LABEL_12:
  if ( v10 >= 0 )
    goto LABEL_13;
  return (unsigned int)v10;
}
