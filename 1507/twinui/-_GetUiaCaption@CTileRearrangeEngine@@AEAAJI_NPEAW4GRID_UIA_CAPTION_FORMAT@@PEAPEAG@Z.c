/*
 * XREFs of ?_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802F8FBC
 * Callers:
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetUiaCaption(
        CTileRearrangeEngine *this,
        unsigned int a2,
        char a3,
        enum GRID_UIA_CAPTION_FORMAT *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rsi
  __int64 v9; // rdi
  int Item; // ebx
  __int64 Groups; // rax
  __int64 v12; // rdi
  int v14; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 v23; // [rsp+B8h] [rbp+48h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 0;
  *v5 = 0LL;
  if ( a3 )
  {
    v9 = *((_QWORD *)this + 28);
    v17 = 1;
    v21 = 1;
    v18 = -1;
    v19 = -1;
    v14 = 0;
    v15[0] = 0LL;
    v15[1] = 0LL;
    v16 = 0;
    v20 = 0;
    v22 = 0LL;
    Item = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
             v9,
             a2,
             0LL,
             &v14,
             0LL,
             0LL);
    if ( Item >= 0 )
    {
      Groups = CTileRearrangeEngine::_GetGroups((__int64)this);
      Item = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               Groups,
               (__int64)v15,
               &a5);
      if ( Item >= 0 )
        return (unsigned int)CGridGroup::GetUiaCaption((CGridGroup *)a5, a4, v5);
    }
  }
  else
  {
    v12 = *((_QWORD *)this + 29);
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    Item = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 ***))(*(_QWORD *)v12 + 328LL))(v12, a2, &a5);
    if ( Item >= 0 )
    {
      v23 = 0LL;
      Item = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&a5, &v23);
      if ( Item >= 0 )
        Item = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v23 + 136LL))(
                 v23,
                 &PKEY_ItemNameDisplay,
                 v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  }
  return (unsigned int)Item;
}
