/*
 * XREFs of ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     sub_1800FAAC8 @ 0x1800FAAC8 (sub_1800FAAC8.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppEnumerator::s_EnumeratePinnedList<_lambda_bf694bc6db41d2b7acf83936aae133ba_>(
        CPinnedList *this,
        __int64 a2)
{
  __int64 (__fastcall *v3)(CPinnedList *, struct IEnumFullIDList **); // rdi
  int v4; // eax
  unsigned int v5; // edi
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rsi
  void *v8; // rcx
  void *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct IEnumFullIDList *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF

  v13 = a2;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v12);
  v3 = *(__int64 (__fastcall **)(CPinnedList *, struct IEnumFullIDList **))(*(_QWORD *)this + 24LL);
  if ( v3 == CPinnedList::EnumObjects )
    v4 = CPinnedList::EnumObjects(this, &v12);
  else
    v4 = v3(this, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    while ( 1 )
    {
      Next = v12->lpVtbl->Next;
      if ( (char *)Next == (char *)CPinnedListEnum::Next
         ? CPinnedListEnum::Next((CPinnedListEnum *)v12, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL)
         : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPVOID *))Next)(v12, 1LL, &pv) )
      {
        break;
      }
      sub_1800FAAC8(&v13, pv);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v12);
  return v5;
}
