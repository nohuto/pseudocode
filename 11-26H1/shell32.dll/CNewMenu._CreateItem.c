/*
 * XREFs of ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNewMenu::_CreateItem(
        IUnknown **this,
        unsigned __int16 *a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  char v5; // bp
  unsigned int v10; // r14d
  const WCHAR *v11; // rax
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-58h]

  v5 = 0;
  v10 = 0;
  v11 = (const WCHAR *)((char *)a5 + 3016);
  while ( !v5 )
  {
    v12 = 4LL * (int)v10;
    if ( CompareStringOrdinal(v11, -1, (&off_180626640)[v12], -1, 1) == 2 )
    {
      LODWORD(v16) = 0;
      _Fire_CommandHandlerInvokeTelemetry(*((_DWORD *)&off_180626640 + 2 * v12 + 2), 0, v13, 2, 0LL, this[2], v16);
      v5 = 1;
    }
    ++v10;
    v11 = (const WCHAR *)((char *)a5 + 3016);
    if ( v10 >= 3 )
    {
      if ( !v5 )
      {
        LODWORD(v16) = 0;
        _Fire_CommandHandlerInvokeTelemetry(16432, 0, v13, 2, 0LL, this[2], v16);
      }
      break;
    }
  }
  if ( *(_DWORD *)a4 != 2 && *(_DWORD *)a4 != 3 && *(_DWORD *)a4 != 5 )
  {
    return CNewMenu::_CreateFromStorage((LPCITEMIDLIST *)this, a2, pszFileSpec, a4, a5);
  }
  if ( (*((_DWORD *)a5 + 4) & 0x100) == 0 )
  {
    return CNewMenu::_CreateFileOrFolder((CNewMenu *)this, (struct _GUID *)a2, pszFileSpec, a4, a5);
  }
  v15 = *((_QWORD *)a4 + 7);
  if ( v15 )
  {
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
             v15,
             a2,
             *((unsigned int *)this + 30),
             0LL);
  }
  else
  {
    return 2147942487LL;
  }
}
