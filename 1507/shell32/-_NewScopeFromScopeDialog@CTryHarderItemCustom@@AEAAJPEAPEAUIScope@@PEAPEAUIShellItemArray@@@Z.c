/*
 * XREFs of ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18022D214
 * Callers:
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18022B5C0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTryHarderItemCustom::_NewScopeFromScopeDialog(
        CTryHarderItemCustom *this,
        struct IScope **a2,
        struct IShellItemArray **a3)
{
  int Instance; // esi
  int v7; // esi
  int v8; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ScopeDialog,
               0LL,
               3u,
               &GUID_709a7be5_63f9_4568_a1ee_2f4c4a38978e,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    LoadStringW(g_hinst, 0x5B31u, Buffer, 260);
    Instance = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 72LL))(
                 *(_QWORD *)SecuritySet,
                 Buffer);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   8LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     *((_QWORD *)this + 9));
        if ( Instance >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IScope **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 a2);
          v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IShellItemArray **))(**(_QWORD **)SecuritySet + 56LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
          Instance = v7 < 0 && v8 < 0;
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
