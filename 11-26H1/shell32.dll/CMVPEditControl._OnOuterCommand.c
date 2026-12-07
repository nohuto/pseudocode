/*
 * XREFs of ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMVPEditControl::_OnOuterCommand(HWND *this, HWND hWnd, UINT Msg, LPARAM lParam, unsigned int a5)
{
  unsigned __int16 v6; // di
  char v9; // al
  struct _charrange v11; // [rsp+20h] [rbp-38h] BYREF

  v6 = Msg;
  if ( !a5 )
  {
    if ( Msg == 177 )
    {
      v11.cpMin = 0;
      v11.cpMax = -1;
      CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v11);
    }
    else if ( Msg == 400 )
    {
      CMVPEditControl::_ExpandSelectedTokens(this);
    }
    else if ( Msg == 768 || Msg == 769 || Msg == 770 || Msg - 771 <= 1 )
    {
      SendMessageW(this[44], Msg, 0LL, 0LL);
    }
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), lParam);
  }
  if ( Msg != 256 || a5 != 1024 )
  {
    return DefWindowProcW(hWnd, 0x111u, (unsigned __int16)a5 | ((unsigned __int64)v6 << 16), lParam);
  }
  v9 = *((_BYTE *)this + 696);
  if ( (v9 & 2) == 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      *((_BYTE *)this + 696) = v9 & 0xFE;
      CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
      CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
    }
    else
    {
      CMVPEditControl::_DetectUserChanges((CMVPEditControl *)this);
    }
  }
  return 0LL;
}
