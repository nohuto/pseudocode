/*
 * XREFs of ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1803246BC
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x180321BFC (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEBU-$_.c)
 * Callees:
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1801081E8 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801E5AA0 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x18032F344 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// write access to const memory has been detected, the output may be wrong!
// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  struct std::_Facet_base *v4; // rbx
  __int64 v5; // rax
  struct std::_Facet_base *v6; // rbx
  struct std::_Facet_base *v8; // [rsp+50h] [rbp+30h] BYREF
  char v9; // [rsp+58h] [rbp+38h] BYREF
  struct std::_Facet_base *v10; // [rsp+60h] [rbp+40h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
  v10 = (struct std::_Facet_base *)std::_Facetptr<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  if ( !std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v8, 0);
    std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)&v8);
  }
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 8LL * std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id;
  if ( std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id >= *(_QWORD *)(v2 + 24) )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(struct std::_Facet_base **)(v3 + *(_QWORD *)(v2 + 16));
    if ( v4 )
      goto LABEL_14;
  }
  if ( !*(_BYTE *)(v2 + 36) )
    goto LABEL_10;
  v5 = std::locale::_Getgloballocale();
  if ( std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id < *(_QWORD *)(v5 + 24) )
  {
    v4 = *(struct std::_Facet_base **)(v3 + *(_QWORD *)(v5 + 16));
LABEL_10:
    if ( v4 )
      goto LABEL_14;
  }
  v4 = v10;
  if ( !v10 )
  {
    if ( std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(&v10, a1) == -1 )
      std::_Throw_bad_cast();
    v6 = v10;
    v8 = v10;
    std::_Facet_Register(v10);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = v10;
    std::_Facetptr<std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave = (__int64)v10;
    v8 = 0LL;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((__int64 (__fastcall ****)(_QWORD, __int64))&v8);
  }
LABEL_14:
  std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  return v4;
}
