/*
 * XREFs of AtlThunk_DataToCode @ 0x18054BAF4
 * Callers:
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804EBCD0 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_ @ 0x18054B530 (GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned_.c)
 */

WNDPROC __stdcall AtlThunk_DataToCode(AtlThunkData_t *a1)
{
  WNDPROC result; // rax
  __int64 (__fastcall *ProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64)(_QWORD); // rax

  if ( !a1 )
    return 0LL;
  result = (WNDPROC)*((_QWORD *)a1 + 1);
  if ( !result )
    return 0LL;
  if ( *(_DWORD *)a1 )
    return result;
  ProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64 = (__int64 (__fastcall *)(_QWORD))GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64__();
  if ( ProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64 )
    return (WNDPROC)ProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64(*((_QWORD *)a1 + 1));
  else
    return 0LL;
}
