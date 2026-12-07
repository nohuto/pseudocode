/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AEAAHXZ
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBrowseForFolder::_OnOK(CBrowseForFolder *this)
{
  int v1; // edi
  int v3; // eax
  __int64 v4; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    if ( *((_DWORD *)this + 15) )
    {
      v1 = -2147467259;
    }
    else
    {
      if ( *((_DWORD *)this + 14) )
      {
        v3 = CBrowseForFolder::_ProcessEditChangeOnOK(this);
      }
      else
      {
        v3 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
      }
      v1 = v3;
      if ( v3 >= 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) )
        {
          v4 = *((_QWORD *)this + 6);
          if ( v4 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v4 + 40LL))(v4, 0LL, &pv) >= 0 )
            {
              StringCchCopyW(*(unsigned __int16 **)(*((_QWORD *)this + 10) + 16LL), 0x104uLL, (unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  return v1 == 0;
}
