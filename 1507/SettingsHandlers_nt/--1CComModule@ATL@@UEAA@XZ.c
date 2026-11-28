/*
 * XREFs of ??1CComModule@ATL@@UEAA@XZ @ 0x18000A538
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x180016B50 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x180019760 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 */

void __fastcall ATL::CComModule::~CComModule(ATL::CComModule *this)
{
  _DWORD *v1; // rsi
  bool v3; // zf
  __int64 v4; // r14

  v1 = (_DWORD *)((char *)this + 8);
  v3 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &ATL::CComModule::`vftable';
  if ( !v3 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      ATL::AtlCallTermFunc((ATL::CComModule *)((char *)this + 8));
      *((_QWORD *)this + 2) = 0LL;
    }
    v4 = *((_QWORD *)this + 8);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 8));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *v1 = 0;
  }
}
