/*
 * XREFs of NtUserGetAncestor
 * Callers:
 *     <none>
 * Callees:
 *     _GetDesktopWindow
 *     GetMessageWindow
 *     UserSetLastError
 */

HWND NtUserGetAncestor(HWND WindowHandle, ULONG gaFlags)
{
  __int64 v4; // rax
  HWND v5; // rdx
  HWND v6; // rbx
  HWND *v7; // rcx
  __int64 v8; // rax
  ULONG v9; // edi
  ULONG v10; // edi
  HWND v11; // rax
  HWND v12; // r8
  __int64 v13; // rdx
  HWND v15; // r8
  ULONG v16; // edi
  __int64 v17; // rax
  __int64 DesktopWindow; // rax
  __int64 v19; // r8
  __int64 MessageWindow; // rax
  HWND *v21; // r8

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v6 = 0LL;
  v7 = (HWND *)v4;
  if ( v4 )
  {
    if ( gaFlags - 1 > 2 )
    {
      UserSetLastError(87);
      goto LABEL_17;
    }
    v5 = *(HWND *)(v4 + 24);
    if ( !v5 )
    {
      goto LABEL_15;
    }
    if ( v4 == *((_QWORD *)v5 + 14) && gaFlags == 4 )
    {
LABEL_16:
      v6 = *v7;
      goto LABEL_17;
    }
    v8 = *((_QWORD *)v5 + 1);
    if ( (!v8 || v7 != *(HWND **)(v8 + 24)) && v7 != *((HWND **)v5 + 14) )
    {
LABEL_15:
      if ( v7[13] )
      {
        v9 = gaFlags - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v16 = v10 - 1;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                while ( v7[13] )
                {
                  DesktopWindow = GetDesktopWindow((__int64)v7);
                  if ( v19 == DesktopWindow )
                  {
                    break;
                  }
                  MessageWindow = GetMessageWindow((__int64)v7);
                  if ( v7 == (HWND *)MessageWindow )
                  {
                    break;
                  }
                  v7 = v21;
                }
              }
            }
            else
            {
              while ( 1 )
              {
                LOBYTE(v5) = *((_BYTE *)v7[5] + 31) & 0xC0;
                if ( !(_BYTE)v5 )
                {
                  break;
                }
                v17 = 13LL;
                if ( (_BYTE)v5 != 64 )
                {
                  v17 = 15LL;
                }
                v5 = v7[v17];
                if ( !v5 )
                {
                  break;
                }
                v7 = (HWND *)v7[v17];
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v11 = v7[3];
              v12 = 0LL;
              if ( v11 )
              {
                v13 = *((_QWORD *)v11 + 1);
                if ( v13 )
                {
                  v12 = *(HWND *)(v13 + 24);
                }
              }
              v5 = v7[13];
              if ( v5 == v12 )
              {
                break;
              }
              v15 = 0LL;
              if ( v11 )
              {
                v15 = (HWND)*((_QWORD *)v11 + 14);
              }
              if ( v5 == v15 )
              {
                break;
              }
              v7 = (HWND *)v7[13];
            }
          }
        }
        else
        {
          v7 = (HWND *)v7[13];
        }
        if ( v7 )
        {
          goto LABEL_16;
        }
      }
    }
  }
LABEL_17:
  UserSessionSwitchLeaveCrit(v7, v5);
  return v6;
}
