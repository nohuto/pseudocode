/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180034708
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x180033FD0 (SHELL32_AddToFrontIconTable.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800341D8 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180075430 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x18012D7B4 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     ??$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z @ 0x180241FEC (--$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180245490 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  struct _HashTable **v11; // rdx
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  const unsigned __int16 *v16; // rdi
  unsigned int v17; // ebx
  const WCHAR *v18; // rcx
  int v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-28h] BYREF

  v21 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_AddIcon_Start, a3, 1LL, v22);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = this[7];
  a5 = v10;
  v12 = LowercaseHashItem(AddHashItem, v11, a3);
  v16 = v12;
  if ( v12 )
  {
    v20 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((_DWORD)a2, (_DWORD)v12, a4, v10, a6);
    v17 = v20;
    if ( !v20 || (DeleteHashItem(this[7], v16), v20 >= 0) )
    {
      g_fDirtyIcons = 1;
      v17 = 0;
      v20 = 0;
    }
  }
  else
  {
    v17 = -2147024882;
    v20 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v14, &IconCache_AddIcon_Stop, v15, 1LL, v22);
  v18 = &pszStart;
  if ( v16 )
    v18 = v16;
  v22[0] = LoggingUtil::CensorFilePath(v18, v13);
  IconCacheTelemetry::IconCache_AddResult<unsigned short const *,int &,unsigned int &,long &>(v22, &v21, &a5, &v20);
  return v17;
}
