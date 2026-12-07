/*
 * XREFs of SdbpQueryAppCompatFlagsByExeID
 * Callers:
 *     SdbGetEntryFlags
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryGetKey
 *     AslRegistryGetUInt32
 *     ZwClose
 */

__int64 __fastcall SdbpQueryAppCompatFlagsByExeID(__int64 a1, const WCHAR *a2, int a3, _DWORD *a4)
{
  int Key; // eax
  unsigned int v7; // ebx
  int UInt32; // eax
  bool v9; // zf
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v13 = HIDWORD(a1);
  v12 = 0;
  Handle = 0LL;
  Key = AslRegistryGetKey(&Handle, L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags", 0x80000100, a3);
  v7 = Key;
  if ( Key < 0 )
  {
    if ( Key != -1073741772 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpQueryAppCompatFlagsByExeID",
        64LL,
        (__int64)"AslRegistryGetKey failed [%x]",
        Key);
    }
  }
  else
  {
    UInt32 = AslRegistryGetUInt32(&v12, Handle, a2);
    v7 = UInt32;
    if ( UInt32 < 0 )
    {
      if ( UInt32 != -1073741772 )
      {
        v11 = UInt32;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpQueryAppCompatFlagsByExeID",
          75LL,
          (__int64)"AslRegistryGetUInt32 failed for key: '%ws' [%x]",
          L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags",
          v11);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  v9 = Handle == 0LL;
  *a4 = v12;
  if ( !v9 )
  {
    ZwClose(Handle);
  }
  return v7;
}
