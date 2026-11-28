/*
 * XREFs of ?_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x180367F54
 * Callers:
 *     ?SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z @ 0x180366D54 (-SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureConditionArray@CFileSystemElement@@IEAAXXZ @ 0x180367B90 (-_EnsureConditionArray@CFileSystemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CFileSystemElement::_HighlightItemText(
        CFileSystemElement *this,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        struct DirectUI::RichText *a4)
{
  int v8; // ebx
  unsigned int Color; // eax
  unsigned int v10; // esi
  __int64 v11; // rdi
  const wchar_t *v12; // rdx
  int v13; // eax
  void *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  const unsigned __int16 *v22[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+30h] BYREF

  v8 = 0;
  CFileSystemElement::_EnsureConditionArray(this);
  if ( *((_QWORD *)this + 96) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 95))(
           *((_QWORD *)this + 95),
           &GUID_c8e96eaf_3300_4730_8526_b5420c3ac88f,
           &v21);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _tagpropertykey *, const unsigned __int16 *, LPVOID *, unsigned int *))(*(_QWORD *)v21 + 24LL))(
             v21,
             *((_QWORD *)this + 96),
             a3,
             a2,
             &pv,
             &v23);
      if ( v8 >= 0 )
      {
        Color = CImmersiveColor::GetColor(0x15u);
        memset(v22, 0, 24);
        v10 = Color;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= v23 )
            break;
          v12 = L"%d,%d,argb(%u,%u,%u,%u);";
          if ( (unsigned int)v11 >= v23 - 1 )
            v12 = L"%d,%d,argb(%u,%u,%u,%u)";
          LODWORD(v19) = BYTE2(v10);
          LODWORD(v18) = BYTE1(v10);
          LODWORD(v17) = (unsigned __int8)v10;
          LODWORD(v16) = HIBYTE(v10);
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                  v22,
                  v12,
                  *((unsigned int *)pv + 2 * v11),
                  *((unsigned int *)pv + 2 * v11 + 1),
                  v16,
                  v17,
                  v18,
                  v19);
          v11 = (unsigned int)(v11 + 1);
          v8 = v13;
        }
        while ( v13 >= 0 );
        if ( v8 >= 0 )
          v8 = DirectUI::RichText::SetFontColorRuns(a4, v22[0]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      }
      v14 = pv;
      pv = 0LL;
      CoTaskMemFree(v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  return (unsigned int)v8;
}
