/*
 * XREFs of ??1_Trace@@QEAA@XZ @ 0x180203E60
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18020699C (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$0 @ 0x180206BB0 (_StartList--CreateATProcess_--_1_--dtor$0.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180207F5C (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$0 @ 0x18020813F (_StartList--SaveSessionKey_--_1_--dtor$0.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802081B0 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _StartList::SaveSettings_::_1_::dtor$0 @ 0x180208303 (_StartList--SaveSettings_--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_SL @ 0x180205530 (WPP_SF_SL_ea_180205530.c)
 */

void __fastcall _Trace::~_Trace(_Trace *this, __int64 a2, int a3)
{
  _DWORD *v3; // rax
  PVOID *v5; // rcx

  v3 = *(_DWORD **)this;
  if ( !*(_QWORD *)this || (int)*v3 >= 0 )
    goto LABEL_6;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), *v3, a3, *((_QWORD *)this + 1), *v3);
LABEL_6:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x40) != 0 )
    WPP_SF_S((TRACEHANDLE)v5[2], 0xCu, &WPP_e4565c07940756a40ee5f53ae06e1bcc_Traceguids, *((const wchar_t **)this + 1));
}
