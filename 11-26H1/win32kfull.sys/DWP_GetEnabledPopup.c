/*
 * XREFs of DWP_GetEnabledPopup
 * Callers:
 *     GetActiveTrackPwnd
 *     NtUserDWP_GetEnabledPopupOffset
 *     xxxActivateEnabledPopup
 *     xxxFlashEnabledPopup
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

struct tagWND *__fastcall DWP_GetEnabledPopup(const struct tagWND *a1)
{
  const struct tagWND *v1; // rbx
  __int64 v2; // r9
  __int64 v3; // r8
  const struct tagWND *i; // rax
  struct tagWND *v6; // rax

  v1 = (const struct tagWND *)*((_QWORD *)a1 + 11);
  v2 = *((_QWORD *)a1 + 2);
  v3 = 0LL;
  while ( v1 != a1 )
  {
    if ( v1 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v1 + 2) + 464LL) == *(_QWORD *)(v2 + 464)
        && (*(_BYTE *)(*((_QWORD *)v1 + 5) + 31LL) & 0x18) == 0x10 )
      {
        for ( i = (const struct tagWND *)*((_QWORD *)v1 + 15); i; i = (const struct tagWND *)*((_QWORD *)i + 15) )
        {
          if ( i == a1 )
          {
            v6 = _GhostWindowFromHungWindow(v1, (__int64)a1, v3, v2);
            if ( v6 )
            {
              return v6;
            }
            return v1;
          }
        }
      }
      v1 = (const struct tagWND *)*((_QWORD *)v1 + 11);
    }
    else
    {
      if ( (_DWORD)v3 )
      {
        return 0LL;
      }
      v3 = 1LL;
      v1 = *(const struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL);
    }
  }
  return 0LL;
}
