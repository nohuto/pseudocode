/*
 * XREFs of BiOpenSystemStore
 * Callers:
 *     BcdOpenSystemStore
 *     BiOpenStoreWithHash
 * Callees:
 *     _wcsnicmp
 *     BiBindEfiNamespaceObjects
 *     BiCleanupLoadedStores
 *     BiCloseKey
 *     BiCloseStore
 *     BiEnumerateSubKeys
 *     BiGetFirmwareType
 *     BiIsSystemStore
 *     BiLoadSystemStore
 *     BiLogMessage
 *     BiOpenKey
 *     BiOpenKeyNonBcd
 *     BiSetFirmwareModified
 *     BiWasFirmwareModified
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 */

__int64 __fastcall BiOpenSystemStore(unsigned __int64 *a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  char v4; // r8
  int v5; // ebx
  int v7; // eax
  __int64 v8; // r8
  _QWORD *v9; // r14
  __int64 i; // rsi
  bool v11; // zf
  int v12; // r15d
  _BOOL8 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  void *v16; // r8
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  HANDLE Handle; // [rsp+20h] [rbp-10h] BYREF
  ULONG v23; // [rsp+78h] [rbp+48h] BYREF
  PVOID P; // [rsp+80h] [rbp+50h] BYREF
  HANDLE v25; // [rsp+88h] [rbp+58h] BYREF

  v2 = 0LL;
  *a1 = 0LL;
  v23 = 0;
  Handle = 0LL;
  v25 = 0LL;
  P = 0LL;
  BiLogMessage(2LL, (__int64)L"Opening system store. Flags: 0x%x", a2);
  BiCleanupLoadedStores(16 * (v4 & 1));
  v5 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle);
  if ( v5 < 0 )
  {
    goto LABEL_2;
  }
  v7 = BiEnumerateSubKeys((unsigned __int64)Handle, (char **)&P, &v23);
  v9 = P;
  v5 = v7;
  if ( v7 >= 0 )
  {
    LODWORD(P) = 0;
    v5 = -1073741275;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v11 = (_DWORD)i == v23;
      if ( (unsigned int)i >= v23 )
      {
        break;
      }
      if ( !wcsnicmp((const wchar_t *)v9[i], L"BCD", 3uLL) && wcstoul((const wchar_t *)(v9[i] + 6LL), 0LL, 10) != -1 )
      {
        BiLogMessage(2LL, (__int64)L"Found loaded store at key %s", v9[i]);
        v20 = BiOpenKey((unsigned __int64)Handle, (const WCHAR *)v9[i], 0x20019u, &v25);
        v2 = (unsigned __int64)v25;
        v5 = v20;
        if ( v20 >= 0 )
        {
          if ( BiIsSystemStore((unsigned __int64)v25) )
          {
            BiLogMessage(2LL, (__int64)L"Store %s is the system store", v9[i]);
            v5 = 0;
            v11 = (_DWORD)i == v23;
            break;
          }
          BiCloseKey((HANDLE)v2);
        }
      }
    }
    if ( v11 )
    {
      BiLogMessage(2LL, (__int64)L"The system store is not already loaded", v8);
      v25 = 0LL;
      if ( (a2 & 4) != 0 )
      {
        BiLogMessage(4LL, (__int64)L"Specified flags prevent opening unloaded system store", v18);
        v5 = -1073741275;
        goto LABEL_20;
      }
      v19 = BiLoadSystemStore(&v25);
      v2 = (unsigned __int64)v25;
      v5 = v19;
      if ( v19 < 0 )
      {
        v12 = (int)P;
        goto LABEL_18;
      }
      v12 = 1;
    }
    else
    {
      v12 = (int)P;
    }
    if ( (a2 & 2) != 0 )
    {
      v2 |= 2uLL;
      goto LABEL_29;
    }
    v13 = BiWasFirmwareModified(v2);
    BiLogMessage(2LL, (__int64)L"Synchronizing store with firmware. FirmwareModified: %d", v13);
    v14 = BiGetFirmwareType(0LL) - 1;
    if ( v14 )
    {
      v17 = v14 - 1;
      if ( !v17 )
      {
        v5 = BiBindEfiNamespaceObjects((HANDLE)v2, v15, (__int64)v16);
        if ( v5 < 0 )
        {
LABEL_17:
          BiLogMessage(4LL, (__int64)L"Failed to bind with firmware. Flags: 0x%x Status: %x", a2, (unsigned int)v5);
          goto LABEL_18;
        }
        goto LABEL_36;
      }
      if ( v17 != 1 )
      {
        v5 = -1073741637;
        goto LABEL_17;
      }
    }
    v5 = 0;
LABEL_36:
    if ( !v13 )
    {
      BiSetFirmwareModified(v2, 0, v16);
    }
LABEL_29:
    *a1 = v2;
    if ( v5 >= 0 )
    {
      goto LABEL_20;
    }
LABEL_18:
    if ( v2 )
    {
      BiCloseStore(v2, v12 != 0 ? 2 : 0);
    }
  }
LABEL_20:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
LABEL_2:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
