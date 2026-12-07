/*
 * XREFs of ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TryReadString(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  PVOID *pvData; // rax
  const char *v8; // r9
  __int64 result; // rax
  PVOID *v10; // rax
  __int64 v11; // rcx
  PVOID *v12; // rax
  DWORD pcbData; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h]
  PVOID v15[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v16; // [rsp+68h] [rbp-30h]
  unsigned __int64 v17; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = a1;
  pcbData = 0;
  if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 2u, 0LL, 0LL, &pcbData) || !pcbData )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return a1;
  }
  else
  {
    try
    {
      *(_OWORD *)v15 = 0LL;
      v16 = 0LL;
      v17 = 7LL;
      LOWORD(v15[0]) = 0;
      std::wstring::resize((char *)v15, (unsigned __int64)pcbData >> 1);
      pvData = v15;
      if ( v17 > 7 )
      {
        pvData = (PVOID *)v15[0];
      }
      if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 2u, 0LL, pvData, &pcbData) )
      {
        *(_BYTE *)(a1 + 32) = 0;
        std::wstring::_Tidy_deallocate((__int64)v15);
        result = a1;
      }
      else
      {
        std::wstring::resize((char *)v15, (unsigned __int64)pcbData >> 1);
        while ( v16 )
        {
          v10 = v15;
          if ( v17 > 7 )
          {
            v10 = (PVOID *)v15[0];
          }
          if ( *((_WORD *)v10 + v16 - 1) )
          {
            break;
          }
          v11 = --v16;
          v12 = v15;
          if ( v17 > 7 )
          {
            v12 = (PVOID *)v15[0];
          }
          *((_WORD *)v12 + v11) = 0;
        }
        std::wstring::wstring(a1, (__int64)v15);
        *(_BYTE *)(a1 + 32) = 1;
        std::wstring::_Tidy_deallocate((__int64)v15);
        result = a1;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB6,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\keyboardregistryhelper.cpp",
        v8);
      *(_BYTE *)(v14 + 32) = 0;
      return v14;
    }
  }
  return result;
}
