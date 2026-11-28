/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803D1670
 * Callers:
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0F3C (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D11D0 (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803D15E4 (-s_Alloc@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  size_t Size; // [rsp+68h] [rbp+38h] BYREF
  void *Src; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v8 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v13);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v13 + 40LL))(v13, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = Size;
  }
  v9 = CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc((unsigned int)(v4 + 16) + 2LL, a4);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 6) = 1346449985;
    *(_WORD *)(v9 + 10) = Size;
    *(_WORD *)(v9 + 12) = 8;
    if ( a1 )
      *(_QWORD *)(v9 + 14) = *a1;
    v11 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v10 + 22), Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
