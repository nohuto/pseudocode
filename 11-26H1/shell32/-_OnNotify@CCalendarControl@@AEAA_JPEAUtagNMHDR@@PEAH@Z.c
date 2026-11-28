/*
 * XREFs of ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x180442130
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180442660 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnFocus@CCalendarControl@@AEAAXH@Z @ 0x180442014 (-_OnFocus@CCalendarControl@@AEAAXH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x18044235C (-_SiteCommit@CCalendarControl@@AEAAXH@Z.c)
 */

__int64 __fastcall CCalendarControl::_OnNotify(CCalendarControl *this, struct tagNMHDR *a2, int *a3)
{
  UINT code; // eax

  if ( a2->hwndFrom == (HWND)*((_QWORD *)this + 15) )
  {
    code = a2->code;
    if ( code == -759 )
    {
      *((_DWORD *)this + 24) = 1;
      goto LABEL_18;
    }
    if ( code != -753 )
    {
      switch ( code )
      {
        case 0xFFFFFD12:
          if ( *((_DWORD *)this + 34) <= 1u )
            goto LABEL_18;
          break;
        case 0xFFFFFD13:
          break;
        case 0xFFFFFD16:
          *((_DWORD *)this + 24) = 1;
LABEL_12:
          CCalendarControl::_SiteCommit(this, 0);
LABEL_18:
          *a3 = 1;
          return 0LL;
        default:
          if ( (code == -8 || code == -7) && *((_DWORD *)this + 34) <= 1u )
            CCalendarControl::_OnFocus(this, code == -7);
          goto LABEL_18;
      }
      *((_DWORD *)this + 24) = 1;
      *((_QWORD *)this + 47) = SetTimer(*((HWND *)this + 14), 1uLL, 0xFAu, 0LL);
      goto LABEL_18;
    }
    if ( !*((_DWORD *)this + 24) )
      goto LABEL_18;
    goto LABEL_12;
  }
  return 0LL;
}
