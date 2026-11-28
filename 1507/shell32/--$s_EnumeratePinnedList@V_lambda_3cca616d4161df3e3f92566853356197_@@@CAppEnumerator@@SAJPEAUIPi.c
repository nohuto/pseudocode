/*
 * XREFs of ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50
 * Callers:
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1800FB4E0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 */

__int64 __fastcall CAppEnumerator::s_EnumeratePinnedList<_lambda_3cca616d4161df3e3f92566853356197_>(
        CPinnedList *this,
        __int64 a2)
{
  __int64 (__fastcall *v4)(CPinnedList *, struct IEnumFullIDList **); // rdi
  int v5; // eax
  unsigned int v6; // edi
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rsi
  void *v9; // rcx
  void *v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct IEnumFullIDList *v13; // [rsp+28h] [rbp-18h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v13);
  v4 = *(__int64 (__fastcall **)(CPinnedList *, struct IEnumFullIDList **))(*(_QWORD *)this + 24LL);
  if ( v4 == CPinnedList::EnumObjects )
    v5 = CPinnedList::EnumObjects(this, &v13);
  else
    v5 = v4(this, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pv = 0LL;
    while ( 1 )
    {
      Next = v13->lpVtbl->Next;
      if ( (char *)Next == (char *)CPinnedListEnum::Next
         ? CPinnedListEnum::Next((CPinnedListEnum *)v13, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL)
         : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPVOID *))Next)(v13, 1LL, &pv) )
      {
        break;
      }
      sub_1805A2784(a2, pv);
      v11 = pv;
      pv = 0LL;
      CoTaskMemFree(v11);
    }
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v13);
  return v6;
}
