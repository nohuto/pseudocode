/*
 * XREFs of CleanupWindowRedirection
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     SetOrClrWF
 *     UnsetLayeredWindow
 *     UnsetRedirectedWindow
 */

__int64 __fastcall CleanupWindowRedirection(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
  {
    UnsetLayeredWindow(a1, 1);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2) != 0 )
  {
    UnsetRedirectedWindow(a1, 2LL, a3, a4);
    SetOrClrWF(0, a1, 0xB02u, 1);
  }
  result = *((_QWORD *)a1 + 5);
  if ( (*(_DWORD *)(result + 232) & 1) != 0 )
  {
    UnsetRedirectedWindow(a1, 8LL, a3, a4);
    result = *((_QWORD *)a1 + 5);
    *(_DWORD *)(result + 232) &= ~1u;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x20000000) != 0 )
  {
    result = UnsetRedirectedWindow(a1, 8LL, a3, a4);
    *((_DWORD *)a1 + 95) &= ~0x20000000u;
  }
  return result;
}
