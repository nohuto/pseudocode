/*
 * XREFs of ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMVPEditControl::v_SetValue(IUnknown **this, struct IUnknown *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // zf
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Properties_MVPControl_SetValue_Start, a3, 1u, &v9);
  }
  IUnknown_Set(this + 46, a2);
  IUnknown_Set(this + 47, a2);
  v7 = this[44] == 0LL;
  *((_DWORD *)this + 24) = 0;
  if ( !v7 )
  {
    CMVPEditControl::_LoadControlFromIUnknown(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &Properties_MVPControl_SetValue_Stop, v6, 1u, &v9);
  }
  return 0LL;
}
