/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z
 * Callees:
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

int __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const ITEMIDLIST *a2, unsigned __int16 *a3)
{
  int result; // eax
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  WCHAR *v8; // r8
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rcx
  WCHAR *v12; // rdi
  int v13; // eax
  WCHAR psz1[264]; // [rsp+30h] [rbp-238h] BYREF

  result = CACLIShellFolder::_GetDisplayNameForAddressBar((CACLIShellFolder *)this, this[9], a2, psz1);
  if ( result >= 0 )
  {
    if ( (*a3 = 0, !*((_DWORD *)this + 24))
      || *((_DWORD *)this + 158)
      || (v12 = (WCHAR *)this + 50, v13 = lstrlenW(v12), !StrCmpNIW(psz1, v12, v13)) && psz1[0] == 92 && psz1[1] == 92
      || (result = StringCchCopyW(a3, 0x208uLL, v12), result >= 0) )
    {
      v6 = 520LL;
      v7 = a3;
      do
      {
        if ( !*v7 )
        {
          break;
        }
        ++v7;
        --v6;
      }
      while ( v6 );
      result = v6 == 0 ? 0x80070057 : 0;
      if ( v6 )
      {
        v8 = psz1;
        v9 = 2147483646LL;
        v10 = &a3[520 - v6];
        do
        {
          if ( !v9 )
          {
            break;
          }
          if ( !*v8 )
          {
            break;
          }
          *v10++ = *v8++;
          --v9;
          --v6;
        }
        while ( v6 );
        v11 = v10 - 1;
        if ( v6 )
        {
          v11 = v10;
        }
        result = v6 == 0 ? 0x8007007A : 0;
        *v11 = 0;
      }
    }
  }
  return result;
}
