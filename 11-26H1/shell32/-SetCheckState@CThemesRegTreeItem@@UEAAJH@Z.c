/*
 * XREFs of ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x180398290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x180397EE0 (-GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThemesRegTreeItem::SetCheckState(CThemesRegTreeItem *this, int a2)
{
  HRESULT v3; // edi
  _DWORD *v4; // rbx
  const OLECHAR *v5; // rcx
  OLECHAR *v6; // rbx
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  v4 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 4) == 2 )
    CThemesRegTreeItem::GetCheckState(this, (int *)this + 4);
  if ( a2 != *v4 )
  {
    ppv = 0LL;
    v3 = CoCreateInstance(&CLSID_ThemeManager, 0LL, 1u, &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v5 = L"DefaultVisualStyleOn";
      if ( !a2 )
        v5 = L"DefaultVisualStyleOff";
      v6 = SysAllocString(v5);
      if ( v6 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               v6,
               &v9,
               &v10,
               &v11);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v11);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, v10);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 56LL))(ppv, v9);
              if ( v3 >= 0 )
                v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 88LL))(ppv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      else
      {
        v3 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      SysFreeString(v6);
    }
  }
  return (unsigned int)v3;
}
