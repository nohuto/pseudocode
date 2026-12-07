/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::ClearHistory(CTypeAheadFramework *this)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  HKEY v3; // rcx
  HKEY hkey; // [rsp+40h] [rbp+8h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForPackageIfEnabled(
         *((CallerIdentity **)this + 18),
         *((const unsigned __int16 **)this + 15),
         *((void ***)this + 21),
         0xF003Fu,
         &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v1 = ResultFromWin32FromStatus(v2);
  }
  if ( v1 == -2147024893 || v1 == -2147024846 )
  {
    v1 = 0;
  }
  v3 = hkey;
  hkey = 0LL;
  if ( v3 )
  {
    RegCloseKey(v3);
  }
  return (unsigned int)v1;
}
