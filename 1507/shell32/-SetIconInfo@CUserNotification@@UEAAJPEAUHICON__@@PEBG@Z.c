/*
 * XREFs of ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x180126FC0
 * Callers:
 *     ?SetIconInfo@CUserNotification@@W7EAAJPEAUHICON__@@PEBG@Z @ 0x18016D3C0 (-SetIconInfo@CUserNotification@@W7EAAJPEAUHICON__@@PEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180126B84 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::SetIconInfo(CUserNotification *this, HICON hIcon, LPCWSTR psz)
{
  HICON v5; // rcx
  HICON IconW; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx

  v5 = (HICON)*((_QWORD *)this + 4);
  if ( v5 )
    DestroyIcon(v5);
  if ( hIcon )
  {
    IconW = CopyIcon(hIcon);
  }
  else
  {
    v9 = *((_DWORD *)this + 22);
    *((_QWORD *)this + 4) = 0LL;
    v10 = (v9 & 0xF) - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          goto LABEL_6;
        v12 = 32513LL;
      }
      else
      {
        v12 = 32515LL;
      }
    }
    else
    {
      v12 = 32516LL;
    }
    IconW = LoadIconW(0LL, (LPCWSTR)v12);
  }
  *((_QWORD *)this + 4) = IconW;
LABEL_6:
  g_pfn_Str_SetPtrW((LPWSTR *)this + 14, psz);
  CUserNotification::_SyncIcon(this);
  return 0LL;
}
