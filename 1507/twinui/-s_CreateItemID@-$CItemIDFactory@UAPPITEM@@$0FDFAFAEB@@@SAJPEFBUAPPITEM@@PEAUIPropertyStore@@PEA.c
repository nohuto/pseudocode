/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18002F4B0
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800FBE10 (-Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028148C (-_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  int v6; // eax
  __int64 result; // rax
  int v10; // esi
  __int64 v11; // rsi
  __int16 v12; // di
  void *v13; // rax
  __int64 v14; // rbx
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+68h] [rbp+10h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  v6 = 0;
  LODWORD(Size) = 0;
  Src = 0LL;
  if ( a2 )
  {
    result = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, v15);
    if ( (int)result < 0 )
      return result;
    v10 = (*(__int64 (__fastcall **)(_QWORD, void **, size_t *))(*(_QWORD *)v15[0] + 40LL))(v15[0], &Src, &Size);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v6 = Size;
  }
  v11 = (unsigned int)(v6 + 16) + 2LL;
  if ( a4 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v11);
  }
  else
  {
    v12 = v6 + 26;
    if ( (unsigned __int64)(unsigned int)(v6 + 16) + 10 > 0x10001 )
      goto LABEL_18;
    v13 = CoTaskMemAlloc((unsigned int)(v6 + 16) + 10LL);
    v14 = (__int64)v13;
    if ( !v13 )
      goto LABEL_18;
    memset_0(v13, 0, v11 + 8);
    *(_WORD *)(v14 + 4) = v11;
    *(_WORD *)v14 = v12 - 2;
  }
  if ( v14 )
  {
    *(_DWORD *)(v14 + 6) = 1397772353;
    *(_WORD *)(v14 + 10) = Size;
    *(_WORD *)(v14 + 12) = 8;
    if ( a1 )
      *(_QWORD *)(v14 + 14) = *a1;
    if ( Src )
      memcpy_0((void *)(v14 + 22), Src, (unsigned int)Size);
    *a3 = v14;
    goto LABEL_15;
  }
LABEL_18:
  v4 = -2147024882;
LABEL_15:
  CoTaskMemFree(Src);
  return v4;
}
