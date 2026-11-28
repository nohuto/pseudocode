/*
 * XREFs of ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A107C
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0730 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804A11A0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall CNewMenu::_FullIDListFromRelName(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct INewItemAdvisor *Advisor; // rax
  struct INewItemAdvisor *v7; // rsi
  int v8; // edi
  int v9; // esi
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  v7 = Advisor;
  if ( Advisor
    && (v8 = (*(__int64 (__fastcall **)(struct INewItemAdvisor *, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)Advisor + 40LL))(
               Advisor,
               a2,
               0LL,
               &pv),
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v7 + 16LL))(v7),
        v8 >= 0)
    || (v9 = SHBindToObject(0LL, this[8], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet), v9 >= 0)
    && (v9 = ParseDisplayNameChild(SecuritySet[0], 0, 0, (_DWORD)a2),
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet),
        v9 >= 0) )
  {
    v9 = SHILCombine(this[8], (const ITEMIDLIST *)pv, a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
