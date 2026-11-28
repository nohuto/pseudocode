/*
 * XREFs of ?Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z @ 0x1802A8FBC
 * Callers:
 *     ?_CreateVerbHandlers@CTileContextMenuProvider@@AEAAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@@Z @ 0x1802A9E78 (-_CreateVerbHandlers@CTileContextMenuProvider@@AEAAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Create@CVerbCommandHandler@@SAJPEBG0PEAPEAV1@@Z @ 0x1802A905C (-Create@CVerbCommandHandler@@SAJPEBG0PEAPEAV1@@Z.c)
 */

__int64 __fastcall CVerbCommandHandler::Create(
        unsigned int a1,
        const unsigned __int16 *a2,
        struct CVerbCommandHandler **a3)
{
  const unsigned __int16 *v3; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v9[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v10; // [rsp+80h] [rbp+18h] BYREF
  const unsigned __int16 *v11; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  memset(v9, 0, 24);
  v6 = -2147023728;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, a1, (__int64)a3, &v11, &v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(v9, v11, v10);
    v3 = (const unsigned __int16 *)v9[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
    v6 = CVerbCommandHandler::Create(v3, a2, a3);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)v6;
}
