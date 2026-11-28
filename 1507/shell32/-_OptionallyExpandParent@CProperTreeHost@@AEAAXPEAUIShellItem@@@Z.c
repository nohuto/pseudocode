/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18009A98C
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180099F70 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsChildOfDataSource@?A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18008C718 (-IsChildOfDataSource@-A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009A7C0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_OptionallyExpandParent(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3)
{
  struct IShellItem *v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 419)
    && `anonymous namespace'::IsChildOfDataSource(
         (_anonymous_namespace_ *)a2,
         (struct IShellItem *)&CLSID_OtherUsersFolder,
         a3) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v5);
    if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, struct IShellItem **))(**((_QWORD **)this + 51)
                                                                                           + 144LL))(
           *((_QWORD *)this + 51),
           a2,
           4LL,
           &v5) >= 0
      && CProperTreeHost::_GetItemExpandedState(this, v5) )
    {
      v6 = 0LL;
      *((_BYTE *)this + 419) = 1;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
             *((_QWORD *)this + 51),
             v5,
             5LL,
             &v6) >= 0 )
      {
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
               *((_QWORD *)this + 51),
               v6,
               0LL,
               &v7) < 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 51) + 88LL))(
            *((_QWORD *)this + 51),
            v5,
            2LL,
            2LL);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v5);
  }
}
