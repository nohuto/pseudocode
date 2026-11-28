/*
 * XREFs of ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x180213F1C
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x18020B830 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18020B664 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall WUUtil::GetUpdate(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v4; // eax

  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a2 + 56LL))(a2, a3, a1);
  THROW_HR_IF_FAILED(v4);
  return a1;
}
