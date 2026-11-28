/*
 * XREFs of ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x18052B200
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800E5B34 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x18052B2B4 (-CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadSearchHistoryProvider::Clear(const unsigned __int16 **this)
{
  signed int v1; // edi
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-20h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForExplorer(this[3], this[4], 0xF003Fu, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v1 = ResultFromWin32FromStatus(v2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        &TypeAhead_SearchHistoryCleared_Info,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v1;
}
