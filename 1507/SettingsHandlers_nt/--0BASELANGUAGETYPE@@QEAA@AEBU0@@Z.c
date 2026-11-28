/*
 * XREFs of ??0BASELANGUAGETYPE@@QEAA@AEBU0@@Z @ 0x18020F634
 * Callers:
 *     ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18020F3BC (--$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V-$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEA.c)
 *     ?push_back@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASELANGUAGETYPE@@@Z @ 0x180210F14 (-push_back@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASE.c)
 * Callees:
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18020F568 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

BASELANGUAGETYPE *__fastcall BASELANGUAGETYPE::BASELANGUAGETYPE(
        BASELANGUAGETYPE *this,
        const struct BASELANGUAGETYPE *a2)
{
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 9);
  *((_QWORD *)this + 20) = *((_QWORD *)a2 + 20);
  *((_DWORD *)this + 42) = *((_DWORD *)a2 + 42);
  std::vector<std::wstring>::vector<std::wstring>((__int64)this + 176, (__int64 *)a2 + 22);
  return this;
}
