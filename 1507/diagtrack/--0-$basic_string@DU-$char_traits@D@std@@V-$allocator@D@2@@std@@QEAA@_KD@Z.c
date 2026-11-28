/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18001DAFC
 * Callers:
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E0A8 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180002380 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, size_t Size)
{
  _BYTE *v4; // rax
  _BYTE *v5; // rax
  void *v6; // rcx
  bool v7; // cf
  _QWORD *v8; // rax

  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( Size == -1LL )
    std::wstring::_Xlen();
  if ( a1[3] >= Size )
  {
    if ( !Size )
    {
      a1[2] = 0LL;
      if ( a1[3] < 0x10uLL )
        v4 = a1;
      else
        v4 = (_BYTE *)*a1;
      *v4 = 0;
    }
  }
  else
  {
    std::string::_Copy((const void **)a1, Size, a1[2]);
  }
  if ( Size )
  {
    if ( Size == 1 )
    {
      if ( a1[3] < 0x10uLL )
        v5 = a1;
      else
        v5 = (_BYTE *)*a1;
      *v5 = 0;
    }
    else
    {
      if ( a1[3] < 0x10uLL )
        v6 = a1;
      else
        v6 = (void *)*a1;
      memset_0(v6, 0, Size);
    }
    v7 = a1[3] < 0x10uLL;
    a1[2] = Size;
    if ( v7 )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    *((_BYTE *)v8 + Size) = 0;
  }
  return a1;
}
