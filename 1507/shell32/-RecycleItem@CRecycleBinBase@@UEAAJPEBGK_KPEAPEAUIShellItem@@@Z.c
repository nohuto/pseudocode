/*
 * XREFs of ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180458AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18002E43C (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1804598C0 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::RecycleItem(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD dwFileAttributes,
        unsigned __int64 a4,
        struct IShellItem **a5)
{
  signed int RecycleItem; // ebx
  bool v10; // bl
  HANDLE FirstFileW; // rbp
  signed int LastError; // eax
  HKEY v13; // rcx
  BYTE Data[16]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
    *a5 = 0LL;
  RecycleItem = CRecycleBinBase::_WillRecycle((CRecycleBinBase *)this, a2);
  if ( RecycleItem >= 0 )
  {
    if ( a4 > (unsigned __int64)this[11] )
      return (unsigned int)-2147024673;
    v10 = 0;
    if ( dwFileAttributes != -1 && (dwFileAttributes & 0x400) == 0 )
      goto LABEL_18;
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      RecycleItem = LastError;
      if ( LastError > 0 )
        RecycleItem = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      RecycleItem = 0;
    }
    if ( RecycleItem >= 0 )
    {
      dwFileAttributes = FindFileData.dwFileAttributes;
      v10 = (FindFileData.dwFileAttributes & 0x400) != 0 && FindFileData.dwReserved0 == -2147483627;
      FindClose(FirstFileW);
LABEL_18:
      RecycleItem = CRecycleBinBase::_MakeRecycleItem((CRecycleBinBase *)this, a2, dwFileAttributes, a4, v10, a5);
      if ( RecycleItem >= 0 )
      {
        v13 = this[9];
        *(_DWORD *)Data = 1;
        RegSetValueExW(v13, L"NeedToPurge", 0, 4u, Data, 4u);
      }
    }
  }
  return (unsigned int)RecycleItem;
}
