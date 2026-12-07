/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z
 * Callers:
 *     SHELL32_LookupFrontIconIndex
 * Callees:
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zd_EtwEventWriteTransfer
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(CIconCache *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  CIconCache *v5; // rbp
  int v6; // esi
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-58h]
  unsigned int v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+40h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+48h] [rbp-30h] BYREF

  v5 = g_pIconCache;
  v6 = a3;
  v20 = a3;
  v19 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_LookupIcon_Start, a3, 1u, &v21);
  }
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v11 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v5 + 8, (__int64)v8, v6, a4);
  v18 = v11;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &IconCache_LookupIcon_Stop, v12, 1u, &v21);
  }
  v13 = &pszStart;
  if ( v8 )
  {
    v13 = v8;
  }
  v21.Ptr = (ULONGLONG)LoggingUtil::CensorFilePath(v13, v9);
  IconCacheTelemetry::IconCache_LookupResult<unsigned short const *,int &,unsigned int &,int &,unsigned short const (&)[9]>(
    (const WCHAR **)&v21,
    &v20,
    (unsigned int *)&v19,
    &v18,
    v17);
  if ( v11 == -1 && (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0zd_EtwEventWriteTransfer(v15, v14, v8, v6);
  }
  return v11;
}
