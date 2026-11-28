/*
 * XREFs of ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D5B34
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SignalFileOpen @ 0x1801847B0 (SignalFileOpen.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(char a1, const ITEMIDLIST *a2)
{
  char *v2; // rbx
  HANDLE EventW; // rdi
  UINT v6; // ebp
  unsigned int v7; // r12d
  char *v8; // rax
  char *v9; // rax
  char *v10; // rcx

  v2 = (char *)g_pwfiHead;
  EventW = 0LL;
  while ( v2 )
  {
    if ( ILIsEqual((LPCITEMIDLIST)(v2 + 28), a2) )
    {
      EventW = (HANDLE)*((_QWORD *)v2 + 2);
      break;
    }
    v2 = (char *)*((_QWORD *)v2 + 1);
  }
  if ( (a1 & 1) != 0 )
  {
    if ( !v2 )
    {
      v6 = 0;
      if ( a2 )
        v6 = ILGetSize(a2);
      v7 = -1;
      if ( v6 + 32 >= v6 )
        v7 = v6 + 32;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      if ( !EventW )
        return EventW;
      if ( v6 + 32 < v6 )
        return EventW;
      v8 = (char *)SHAlloc(v7);
      v2 = v8;
      if ( !v8 )
        return EventW;
      *(_DWORD *)v8 = v7;
      *((_QWORD *)v8 + 2) = EventW;
      *((_DWORD *)v8 + 6) = (a1 & 4) != 0;
      memcpy_0(v8 + 28, a2, v6);
      *((_QWORD *)v2 + 1) = g_pwfiHead;
      g_pwfiHead = v2;
    }
  }
  else if ( !v2 )
  {
    return EventW;
  }
  if ( (a1 & 4) != 0 )
    ++*((_DWORD *)v2 + 6);
  if ( (a1 & 8) != 0 )
    SetEvent(EventW);
  if ( (a1 & 2) != 0 )
    --*((_DWORD *)v2 + 6);
  if ( (a1 & 1) == 0 && !*((_DWORD *)v2 + 6) )
  {
    if ( g_pwfiHead == v2 )
    {
      g_pwfiHead = (LPVOID)*((_QWORD *)v2 + 1);
    }
    else
    {
      v9 = (char *)g_pwfiHead;
      while ( v9 )
      {
        v10 = v9;
        v9 = (char *)*((_QWORD *)v9 + 1);
        if ( v9 == v2 )
        {
          *((_QWORD *)v10 + 1) = *((_QWORD *)v2 + 1);
          break;
        }
      }
    }
    CloseHandle(*((HANDLE *)v2 + 2));
    CoTaskMemFree(v2);
    return 0LL;
  }
  return EventW;
}
