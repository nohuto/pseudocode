/*
 * XREFs of ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180003270
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180003380 (-GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocHandler::GetInternalProgID(CAssocHandler *this, unsigned __int16 **a2)
{
  __int64 (__fastcall *v3)(CAssocHandler *__hidden, unsigned __int16 **); // rsi
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) == 3 )
  {
    v5 = *((_QWORD *)this + 7);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v9,
           L"Applications\\%s",
           v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x580,
        (unsigned int)"shell\\shell32\\openwithcore.cpp",
        (const char *)(unsigned int)v6,
        (int)v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
      return v7;
    }
    v8 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    *a2 = v8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
    return 0LL;
  }
  v3 = *(__int64 (__fastcall **)(CAssocHandler *__hidden, unsigned __int16 **))(*((_QWORD *)this - 2) + 32LL);
  if ( v3 == CAssocHandler::GetProgID )
    result = CAssocHandler::GetProgID((CAssocHandler *)((char *)this - 16), a2);
  else
    result = v3((CAssocHandler *)((char *)this - 16), a2);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
