/*
 * XREFs of ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180397730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x18027CF48 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::_ZoneDialogCallBack(HWND a1, int a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v4; // esi
  int v6; // r15d
  __int64 v7; // rbp
  const unsigned __int16 *v8; // rdx
  BSTR v9; // rax
  OLECHAR *v10; // r14
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  v4 = 0;
  if ( a2 == 3 )
  {
    v6 = 0;
    v7 = 0LL;
    do
    {
      if ( v6 || (unsigned int)v7 >= 0xA )
        break;
      if ( CompareStringW(0x7Fu, 0, a4, -1, (&off_18069AAA0)[3 * v7], -1) == 2 )
      {
        v8 = (&off_18069AAA0)[3 * v7 + 1];
        v6 = 1;
        v13 = 0;
        v14 = 0LL;
        WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v13, v8);
        WinSqmAddToStream(0LL, 911LL, 1LL, &v13);
        v4 = CoCreateInstance(
               &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
               0LL,
               1u,
               &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
               &ppv);
        if ( v4 >= 0 )
        {
          v9 = SysAllocString(*(&off_18069AAA0 + 3 * v7 + 1));
          v10 = v9;
          if ( v9 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)ppv + 24LL))(ppv, v9);
            SysFreeString(v10);
          }
          else
          {
            v4 = -2147024882;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
