/*
 * XREFs of ?_Add_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@FAEBV?$regex_traits@G@2@@Z @ 0x180114C94
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x180114E88 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011A754 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int i; // ebx
  __int64 result; // rax
  void *v9; // rax
  void *v10; // rdi

  for ( i = 0; i < 256; ++i )
  {
    result = std::_Regex_traits<unsigned short>::isctype(a4, (unsigned __int16)i, a3);
    if ( (_BYTE)result )
    {
      if ( !*(_QWORD *)(a2 + 40) )
      {
        v9 = operator new(0x20uLL);
        v10 = v9;
        if ( v9 )
          memset_0(v9, 0, 0x20uLL);
        else
          v10 = 0LL;
        *(_QWORD *)(a2 + 40) = v10;
      }
      result = i & 7;
      *(_BYTE *)(((unsigned __int64)(unsigned int)i >> 3) + *(_QWORD *)(a2 + 40)) |= 1 << result;
    }
  }
  return result;
}
