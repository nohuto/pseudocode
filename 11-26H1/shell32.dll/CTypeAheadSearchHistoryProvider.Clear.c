/*
 * XREFs of ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadSearchHistoryProvider::Clear(const unsigned __int16 **this)
{
  signed int v1; // edi
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-20h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForExplorer(this[3], this[4], 983103LL, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v1 = ResultFromWin32FromStatus(v2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v3, &TypeAhead_SearchHistoryCleared_Info, v4, 1u, &v7);
    }
  }
  if ( hkey )
  {
    RegCloseKey(hkey);
  }
  return (unsigned int)v1;
}
