/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801244CC
 * Callers:
 *     SHELL32_LookupBackIconIndex @ 0x180124420 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18003439C (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180034EC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180057E40 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18005B0B8 (McTemplateU0zd_EtwEventWriteTransfer.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180075430 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180123E64 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY07$$CBG@Z @ 0x180241F48 (--$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1A.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180245490 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, __int64 a3, int a4)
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
  int v15; // r9d
  int v16; // r8d
  const ITEMIDLIST *v17; // rdx
  unsigned int v18; // ebx
  const WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v23; // [rsp+20h] [rbp-50h]
  unsigned int v24; // [rsp+30h] [rbp-40h] BYREF
  int IconParameter; // [rsp+38h] [rbp-38h] BYREF
  int v26; // [rsp+40h] [rbp-30h] BYREF
  __int128 v27; // [rsp+48h] [rbp-28h] BYREF
  __int128 v28; // [rsp+58h] [rbp-18h]

  v5 = g_pIconCache;
  v6 = a3;
  v26 = a4;
  IconParameter = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &IconCache_LookupIcon_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v27);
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
      LOWORD(v27) = v14;
      v28 = 0LL;
      LODWORD(v28) = IconParameter;
      *((_QWORD *)&v27 + 1) = *((_QWORD *)v5 + 8);
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v5, (struct RECOVERY_ENTRY *)&v27);
      v15 = (unsigned __int16)v27;
      v16 = v28;
      v17 = (const ITEMIDLIST *)*((_QWORD *)&v27 + 1);
    }
    else
    {
      v15 = v14;
      v16 = v6;
      v17 = v9;
    }
    v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)v5 + 5, v17, v16, v15);
  }
  else
  {
    v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v5 + 24, (__int64)v8, v6, a4);
  }
  v18 = v10;
  v24 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v12, &IconCache_LookupIcon_Stop, v13, 1u, (PEVENT_DATA_DESCRIPTOR)&v27);
  v19 = a2;
  if ( !a2 )
    v19 = &pszStart;
  *(_QWORD *)&v27 = LoggingUtil::CensorFilePath(v19, v11);
  IconCacheTelemetry::IconCache_LookupResult<unsigned short const *,int &,unsigned int &,int &,unsigned short const (&)[8]>(
    (unsigned int)&v27,
    (unsigned int)&IconParameter,
    (unsigned int)&v26,
    (unsigned int)&v24,
    v23);
  if ( v18 == -1 && (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(v21, v20, a2, v6);
  return v18;
}
