/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x18032C5A8
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18032BA5C (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x18032CEAC (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x18032CF7C (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_OnOK(CBrowseForFolder *this, int a2)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    if ( *((_DWORD *)this + 15) )
    {
      v2 = -2147467259;
    }
    else
    {
      if ( *((_DWORD *)this + 14) )
        v4 = CBrowseForFolder::_ProcessEditChangeOnOK(this, a2);
      else
        v4 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
      v2 = v4;
      if ( v4 >= 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) )
        {
          v5 = *((_QWORD *)this + 6);
          if ( v5 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, &pv) >= 0 )
            {
              StringCchCopyW(*(unsigned __int16 **)(*((_QWORD *)this + 10) + 16LL), 0x104uLL, (unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  return v2 == 0;
}
