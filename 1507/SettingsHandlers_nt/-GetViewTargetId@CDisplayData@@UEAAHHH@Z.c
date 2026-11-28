/*
 * XREFs of ?GetViewTargetId@CDisplayData@@UEAAHHH@Z @ 0x1800CB370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::GetViewTargetId(CDisplayData *this, unsigned int a2, int a3)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  struct _ViewData *v6; // rax

  v3 = -1;
  v4 = a3;
  if ( *((_BYTE *)this + 18) )
  {
    if ( a3 >= 0 && a3 < (*(int (__fastcall **)(CDisplayData *, _QWORD))(*(_QWORD *)this + 224LL))(this, a2) )
      return a2;
  }
  else
  {
    v6 = CDisplayData::_ViewDataFromViewIndex(this, a2, a3);
    if ( (int)v4 >= 0 && (int)v4 < *((_DWORD *)v6 + 1) )
      return *((unsigned int *)v6 + v4 + 19);
  }
  return v3;
}
