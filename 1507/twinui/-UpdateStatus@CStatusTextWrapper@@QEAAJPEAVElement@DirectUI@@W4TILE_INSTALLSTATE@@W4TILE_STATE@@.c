/*
 * XREFs of ?UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@AEBUELEMENT_RECT@@@Z @ 0x18036B374
 * Callers:
 *     ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038 (-_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18036B478 (-_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateStatusTextClass@CStatusTextWrapper@@AEAAJXZ @ 0x18036B51C (-_UpdateStatusTextClass@CStatusTextWrapper@@AEAAJXZ.c)
 *     ?s_GetStateTextResourceId@CStatusTextWrapper@@CAIW4TILE_INSTALLSTATE@@W4TILE_STATE@@@Z @ 0x18036B564 (-s_GetStateTextResourceId@CStatusTextWrapper@@CAIW4TILE_INSTALLSTATE@@W4TILE_STATE@@@Z.c)
 */

__int64 __fastcall CStatusTextWrapper::UpdateStatus(
        CStatusTextWrapper *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int updated; // ebx
  int StateTextResourceId; // eax
  struct DirectUI::Element *v8; // r10
  __int64 v9; // r8
  unsigned int v10; // edx
  const unsigned __int16 *v11; // rsi
  int v12; // eax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v15; // [rsp+60h] [rbp+8h] BYREF

  updated = 0;
  StateTextResourceId = CStatusTextWrapper::s_GetStateTextResourceId(a3, a4);
  *((_DWORD *)a1 + 2) = StateTextResourceId;
  if ( StateTextResourceId )
  {
    if ( *(_QWORD *)a1 || (updated = CStatusTextWrapper::_CreateStatusText(a1, v8), updated >= 0) )
    {
      updated = CStatusTextWrapper::_UpdateStatusTextClass(a1);
      if ( updated >= 0 )
      {
        v10 = *((_DWORD *)a1 + 2);
        v11 = 0LL;
        memset(v14, 0, 24);
        updated = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               v10,
               v9,
               (const unsigned __int16 **)&a5,
               &v15) )
        {
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v14,
                  (__int64)a5,
                  v15);
          v11 = (const unsigned __int16 *)v14[0];
          updated = v12;
        }
        if ( updated >= 0 )
          updated = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      }
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    updated = DirectUI::Element::Destroy(*(DirectUI::Element **)a1, 0);
    if ( updated >= 0 )
      *(_QWORD *)a1 = 0LL;
  }
  return (unsigned int)updated;
}
