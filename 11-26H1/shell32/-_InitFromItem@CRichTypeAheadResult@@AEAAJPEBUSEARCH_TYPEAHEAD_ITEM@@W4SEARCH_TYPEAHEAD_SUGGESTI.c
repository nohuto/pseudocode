/*
 * XREFs of ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x180531798
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805319B8 (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CRichTypeAheadResult::_InitFromItem(__int64 a1, __int64 a2)
{
  _WORD *v4; // rdx
  int v5; // ebx
  _WORD *v6; // rdx
  _WORD *v7; // rdx
  _WORD *v8; // rdx
  _WORD *v9; // rdx
  __int64 v10; // rdx

  *(_DWORD *)(a1 + 12) = *(_DWORD *)a2;
  v4 = *(_WORD **)(a2 + 16);
  if ( !v4 )
    return (unsigned int)-2147024809;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 24,
         v4,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v6 = *(_WORD **)(a2 + 24);
    if ( !v6
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 a1 + 48,
                 v6,
                 0xFFFFFFFFFFFFFFFFuLL),
          v5 >= 0) )
    {
      v7 = *(_WORD **)(a2 + 8);
      if ( !v7
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a1 + 96,
                   v7,
                   0xFFFFFFFFFFFFFFFFuLL),
            v5 >= 0) )
      {
        v8 = *(_WORD **)(a2 + 32);
        if ( !v8
          || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     a1 + 72,
                     v8,
                     0xFFFFFFFFFFFFFFFFuLL),
              v5 >= 0) )
        {
          v9 = *(_WORD **)(a2 + 56);
          if ( v9 )
          {
            v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a1 + 136,
                   v9,
                   0xFFFFFFFFFFFFFFFFuLL);
            if ( v5 < 0 )
            {
LABEL_16:
              *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
              *(_DWORD *)(a1 + 16) = 1;
              return (unsigned int)v5;
            }
          }
          else
          {
            v5 = 0;
          }
          v10 = *(_QWORD *)(a2 + 48);
          if ( v10 )
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
              (__int64 *)(a1 + 128),
              v10);
          goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)v5;
}
