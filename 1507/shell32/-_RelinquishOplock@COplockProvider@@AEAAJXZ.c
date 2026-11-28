/*
 * XREFs of ?_RelinquishOplock@COplockProvider@@AEAAJXZ @ 0x1805102C0
 * Callers:
 *     ?RelinquishOplock@COplockProvider@@UEAAJXZ @ 0x18050FDD0 (-RelinquishOplock@COplockProvider@@UEAAJXZ.c)
 *     ?_Process@COplockProvider@@AEAAXXZ @ 0x1805101FC (-_Process@COplockProvider@@AEAAXXZ.c)
 * Callees:
 *     Template_xz @ 0x1805104B8 (Template_xz.c)
 */

__int64 __fastcall COplockProvider::_RelinquishOplock(COplockProvider *this)
{
  unsigned int v2; // esi
  void *v3; // rcx
  __int64 v4; // rcx
  DWORD NumberOfBytesTransferred; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 != (void *)-1LL )
  {
    v2 = 0;
    CancelIoEx(v3, (LPOVERLAPPED)((char *)this + 144));
    GetOverlappedResult(*((HANDLE *)this + 6), (LPOVERLAPPED)((char *)this + 144), &NumberOfBytesTransferred, 1);
    CloseHandle(*((HANDLE *)this + 6));
    *((_QWORD *)this + 6) = -1LL;
    if ( *((_DWORD *)this + 56) && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      Template_xz(v4, &ShellOplocks_Acknowledged_Stop, this);
    CloseHandle(*((HANDLE *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
    *((_WORD *)this + 115) = 0;
  }
  return v2;
}
