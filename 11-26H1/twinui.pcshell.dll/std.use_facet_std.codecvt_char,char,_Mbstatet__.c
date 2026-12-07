/*
 * XREFs of ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 * Callers:
 *     ??0?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@PEBGHH@Z
 *     ?imbue@?$basic_filebuf@DU?$char_traits@D@std@@@std@@MEAAXAEBVlocale@2@@Z
 * Callees:
 *     ??$_Get_index@$0A@@id@locale@std@@QEAA_KXZ
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z
 *     ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z
 *     ?_Throw_bad_cast@std@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::codecvt<char,char,_Mbstatet>>(std::locale *this)
{
  unsigned __int64 v2; // rax
  struct std::_Facet_base *v3; // rbx
  struct std::_Facet_base *v4; // rbx
  char v6; // [rsp+38h] [rbp+10h] BYREF
  struct std::_Facet_base *v7; // [rsp+40h] [rbp+18h] BYREF
  struct std::_Facet_base *v8; // [rsp+48h] [rbp+20h] BYREF

  std::_Lockit::_Lockit((__int64)&v6, 0LL);
  v7 = (struct std::_Facet_base *)std::_Facetptr<std::codecvt<char,char,_Mbstatet>>::_Psave;
  v2 = std::locale::id::_Get_index<0>(std::codecvt<char,char,_Mbstatet>::id);
  v3 = std::locale::_Getfacet(this, v2);
  if ( !v3 )
  {
    v3 = v7;
    if ( !v7 )
    {
      if ( std::codecvt<char,char,_Mbstatet>::_Getcat((__int64)&v7, (__int64)this) == -1 )
      {
        std::_Throw_bad_cast();
      }
      v4 = v7;
      v8 = v7;
      std::_Facet_Register(v7);
      (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = v7;
      std::_Facetptr<std::codecvt<char,char,_Mbstatet>>::_Psave = (__int64)v7;
      v8 = 0LL;
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((__int64 (__fastcall ****)(_QWORD, __int64))&v8);
    }
  }
  std::_Lockit::~_Lockit((__int64)&v6);
  return v3;
}
