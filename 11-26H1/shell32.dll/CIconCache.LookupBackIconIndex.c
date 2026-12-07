/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 * Callers:
 *     SHELL32_LookupBackIconIndex
 * Callees:
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY07$$CBG@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zd_EtwEventWriteTransfer
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4)
{
  CIconCache *v5; // rdi
  int v6; // esi
  const unsigned __int16 *v8; // rax
  const ITEMIDLIST *v9; // r15
  unsigned int v10; // eax
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  int Ptr_low; // r9d
  int v16; // r8d
  const ITEMIDLIST *v17; // rdx
  unsigned int v18; // ebx
  const WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v23; // [rsp+20h] [rbp-50h]
  unsigned int v24; // [rsp+30h] [rbp-40h] BYREF
  int IconParameter; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+48h] [rbp-28h] BYREF
  __int128 v28; // [rsp+58h] [rbp-18h]

  v5 = g_pIconCache;
  v6 = a3;
  v26 = a4;
  IconParameter = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_LookupIcon_Start, a3, 1u, &v27);
  }
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v9 = (const ITEMIDLIST *)v8;
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v14 = CRecoveryTable::ConvertGILtoRE(a4) | 1;
    if ( v9 == *((const ITEMIDLIST **)v5 + 8) )
    {
      IconParameter = Shell32IconToShell32ExtractIconParameter(v6);
      v6 = IconParameter;
      v27 = 0LL;
      LOWORD(v27.Ptr) = v14;
      v28 = 0LL;
      LODWORD(v28) = IconParameter;
      *(_QWORD *)&v27.Size = *((_QWORD *)v5 + 8);
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v5, (struct RECOVERY_ENTRY *)&v27);
      Ptr_low = LOWORD(v27.Ptr);
      v16 = v28;
      v17 = *(const ITEMIDLIST **)&v27.Size;
    }
    else
    {
      Ptr_low = v14;
      v16 = v6;
      v17 = v9;
    }
    v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)v5 + 5, v17, v16, Ptr_low);
  }
  else
  {
    v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v5 + 24, (__int64)v8, v6, a4);
  }
  v18 = v10;
  v24 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v12, &IconCache_LookupIcon_Stop, v13, 1u, &v27);
  }
  v19 = a2;
  if ( !a2 )
  {
    v19 = &pszStart;
  }
  v27.Ptr = (ULONGLONG)LoggingUtil::CensorFilePath(v19, v11);
  IconCacheTelemetry::IconCache_LookupResult<unsigned short const *,int &,unsigned int &,int &,unsigned short const (&)[8]>(
    (const WCHAR **)&v27,
    &IconParameter,
    &v26,
    &v24,
    v23);
  if ( v18 == -1 && (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0zd_EtwEventWriteTransfer(v21, v20, a2, v6);
  }
  return v18;
}
