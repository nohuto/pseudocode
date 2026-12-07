/*
 * XREFs of BiAddStoreFromFile
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiCreateKey
 *     BiDoesHiveKeyExist
 *     BiLoadHive
 *     BiLogMessage
 *     BiOpenKey
 *     BiSetRegistryValue
 *     BiUnloadHiveByName
 *     swprintf_s
 */

__int64 __fastcall BiAddStoreFromFile(__int64 a1, char a2, __int64 a3, HANDLE *a4)
{
  unsigned int v7; // r14d
  unsigned int i; // esi
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  HANDLE v13; // rsi
  int v14; // eax
  const wchar_t *v15; // rdx
  __int64 v16; // rcx
  int v18; // eax
  const wchar_t *v19; // rdx
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-50h]
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v24; // [rsp+38h] [rbp-38h] BYREF
  HANDLE v25; // [rsp+40h] [rbp-30h] BYREF
  WCHAR Dst[12]; // [rsp+48h] [rbp-28h] BYREF

  v25 = 0LL;
  Handle = 0LL;
  v24 = 0LL;
  if ( (a2 & 0x20) == 0 )
  {
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i > 0x5F5E0FF )
      {
        goto LABEL_4;
      }
      swprintf_s(Dst, 0xCuLL, L"BCD%08d", i);
      v20 = BiLoadHive(Dst, a1, &Handle);
      v9 = v20;
      if ( v20 >= 0 )
      {
        break;
      }
      if ( v20 != -1073741790 )
      {
        v21 = 2;
        if ( v9 != -1073741809 )
        {
          v21 = 4;
        }
        BiLogMessage(v21, (__int64)L"Failed to load hive into key %ws from %s. Status: %x", (__int64)Dst, a1 + 12, v9);
        goto LABEL_5;
      }
      ++v7;
      if ( BiDoesHiveKeyExist(Dst) )
      {
        v7 = 0;
      }
      if ( v7 >= 0xA )
      {
        BiLogMessage(4LL, (__int64)L"Too many unexplained failures. File: %s Last status: %x", a1 + 12, 3221225506LL);
        goto LABEL_5;
      }
    }
    BiLogMessage(2LL, (__int64)L"Loaded hive at BCD%08d", i);
    if ( (a2 & 1) == 0 )
    {
LABEL_8:
      v11 = BiOpenKey((unsigned __int64)Handle, L"Description", 0x2001Fu, &v25);
      v13 = v25;
      v9 = v11;
      if ( v11 < 0 )
      {
        v16 = 4LL;
        if ( v11 == -1073741772 )
        {
          BiLogMessage(4LL, (__int64)L"A valid store must have a description key.", v12);
          v9 = -1073741476;
        }
        LODWORD(v22) = v9;
        v15 = L"Failed to open description key for store. Store: %s StoreKey: %ws Status: %x";
      }
      else
      {
        v14 = BiSetRegistryValue((unsigned __int64)v25, L"KeyName", 0LL, 1u, Dst, 0x18u);
        v9 = v14;
        if ( v14 >= 0 )
        {
          *a4 = Handle;
LABEL_12:
          if ( v13 )
          {
            BiCloseKey(v13);
          }
LABEL_14:
          if ( v24 )
          {
            BiCloseKey(v24);
          }
          if ( v9 < 0 )
          {
            goto LABEL_5;
          }
          return (unsigned int)v9;
        }
        LODWORD(v22) = v14;
        v15 = L"Failed to set description key value. Store: %s StoreKey: %ws Status: %x";
        v16 = 4LL;
      }
      BiLogMessage(v16, (__int64)v15, a1 + 12, Dst, v22);
      goto LABEL_12;
    }
    v18 = BiCreateKey((unsigned __int64)Handle, L"Objects", 0x20019u, 0, &v24, 0LL);
    v9 = v18;
    if ( v18 >= 0 )
    {
      BiCloseKey(v24);
      v24 = 0LL;
      v18 = BiCreateKey((unsigned __int64)Handle, L"Description", 0x20019u, 0, &v24, 0LL);
      v9 = v18;
      if ( v18 >= 0 )
      {
        goto LABEL_8;
      }
      v19 = L"Failed to initialize description key for store. Store: %s StoreKey: %ws Status: %x";
    }
    else
    {
      v19 = L"Failed to initialize objects key for store. Store: %s StoreKey: %ws Status: %x";
    }
    LODWORD(v22) = v18;
    BiLogMessage(4LL, (__int64)v19, a1 + 12, Dst, v22);
    goto LABEL_14;
  }
LABEL_4:
  BiLogMessage(4LL, (__int64)L"Failed to find a key to load store %s. Last attempted key: %ws", a1 + 12, Dst);
  v9 = -1073741823;
LABEL_5:
  if ( Handle )
  {
    BiCloseKey(Handle);
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( Dst[v10] );
    BiUnloadHiveByName((__int64)Dst, 2 * v10 + 2, 0);
  }
  return (unsigned int)v9;
}
