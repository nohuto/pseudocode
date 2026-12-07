/*
 * XREFs of BiCleanupLoadedStores
 * Callers:
 *     BiOpenSystemStore
 * Callees:
 *     _wcsnicmp
 *     BcdForciblyUnloadStore
 *     BiCloseKey
 *     BiEnumerateSubKeys
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiOpenKey
 *     BiOpenKeyNonBcd
 *     BiUnloadHiveByHandle
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 */

void __fastcall BiCleanupLoadedStores(char a1)
{
  int v2; // eax
  const wchar_t **v3; // rbx
  __int64 v4; // r14
  int v5; // r13d
  int v6; // r12d
  HANDLE v7; // rdi
  bool IsSystemStore; // al
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  HANDLE BcdStoreHandle; // [rsp+28h] [rbp-8h] BYREF
  bool IsWinPEBoot; // [rsp+68h] [rbp+38h]
  ULONG v12; // [rsp+70h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+48h] BYREF

  BcdStoreHandle = 0LL;
  v12 = 0;
  P = 0LL;
  Handle = 0LL;
  IsWinPEBoot = BiIsWinPEBoot();
  if ( (int)BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle) >= 0 )
  {
    v2 = BiEnumerateSubKeys((unsigned __int64)Handle, (char **)&P, &v12);
    v3 = (const wchar_t **)P;
    if ( v2 >= 0 && v12 )
    {
      v4 = 0LL;
      v5 = a1 & 0x10;
      v6 = a1 & 8;
      do
      {
        if ( !wcsnicmp(v3[v4], L"BCD", 3uLL)
          && wcstoul(v3[v4] + 3, 0LL, 10) != -1
          && (int)BiOpenKey((unsigned __int64)Handle, v3[v4], 0x20019u, &BcdStoreHandle) >= 0 )
        {
          v7 = BcdStoreHandle;
          IsSystemStore = BiIsSystemStore((unsigned __int64)BcdStoreHandle);
          if ( v5 && IsSystemStore )
          {
            BcdForciblyUnloadStore(v7);
          }
          else if ( v6 || IsWinPEBoot || !IsSystemStore )
          {
            BiUnloadHiveByHandle(v7, 0);
          }
          else
          {
            BiCloseKey(v7);
          }
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < v12 );
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'KDCB');
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
