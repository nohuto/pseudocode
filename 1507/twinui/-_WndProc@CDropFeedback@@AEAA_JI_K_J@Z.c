/*
 * XREFs of ?_WndProc@CDropFeedback@@AEAA_JI_K_J@Z @ 0x1804D82E4
 * Callers:
 *     ?s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804D8650 (-s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CDropFeedback::_WndProc(CDropFeedback *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  IRawElementProviderSimple *v8; // r9
  __int64 v9; // rsi

  v4 = 0LL;
  if ( a2 == 6 )
  {
    v9 = *((_QWORD *)this + 18);
    if ( v9 && !(_WORD)a3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 40LL))(*((_QWORD *)this + 18));
  }
  else if ( a2 != 16 )
  {
    switch ( a2 )
    {
      case 0x14u:
        return 1LL;
      case 0x3Du:
        if ( (*((_BYTE *)this + 112) & 4) != 0 && a4 == -25 )
        {
          v8 = (IRawElementProviderSimple *)*((_QWORD *)this + 23);
          if ( v8 )
            return UiaReturnRawElementProvider(*((HWND *)this + 7), a3, -25LL, v8);
        }
        break;
      case 0x100u:
        v7 = *((_QWORD *)this + 18);
        if ( v7 )
          (*(void (__fastcall **)(__int64, WPARAM, LPARAM))(*(_QWORD *)v7 + 24LL))(v7, a3, a4);
        break;
      case 0x101u:
        v6 = *((_QWORD *)this + 18);
        if ( v6 )
          (*(void (__fastcall **)(__int64, WPARAM, LPARAM))(*(_QWORD *)v6 + 32LL))(v6, a3, a4);
        break;
      default:
        return DefWindowProcW(*((HWND *)this + 7), a2, a3, a4);
    }
  }
  return v4;
}
