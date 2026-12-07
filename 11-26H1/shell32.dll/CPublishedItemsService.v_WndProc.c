/*
 * XREFs of ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z
 */

LRESULT __fastcall CPublishedItemsService::v_WndProc(
        CPublishedItemsService *this,
        HWND a2,
        UINT a3,
        void *a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  int v7; // esi
  ULONG v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      KillTimer(a2, 1uLL);
      v8 = *((_DWORD *)this + 9);
      if ( v8 )
      {
        SHChangeNotifyDeregister(v8);
      }
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v7 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = 0;
      if ( (v7 & 2) != 0 )
      {
        LODWORD(v10) = 16;
        SHQueueUserWorkItem((__int64)CPublishedItemsService::s_UpdateLibraries, 0LL, 0LL, 0LL, 0LL, 0LL, v10);
      }
      if ( (v7 & 4) != 0 )
      {
        LODWORD(v10) = 16;
        SHQueueUserWorkItem(
          (__int64)CPublishedItemsService::s_UpdatePublishedItems,
          *((unsigned __int8 *)this + 44),
          0LL,
          0LL,
          0LL,
          0LL,
          v10);
      }
      break;
    case 0x4A0u:
      CPublishedItemsService::_OnChangeNotify(this, a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
