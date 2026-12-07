/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     SHELL32_AddToFrontIconTable
 * Callees:
 *     ??$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CIconCache::AddToIconTable(
        CIconCache *this,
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
  __int64 v16; // rdi
  unsigned int v17; // ebx
  const WCHAR *v18; // rcx
  int v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+40h] [rbp-28h] BYREF

  v21 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_AddIcon_Start, (__int64)a3, 1u, &v22);
  }
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = (struct _HashTable **)*((_QWORD *)this + 7);
  a5 = v10;
  v12 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem, v11, a3);
  v16 = (__int64)v12;
  if ( v12 )
  {
    v20 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((__int64)a2, (__int64)v12, a4, v10, a6);
    v17 = v20;
    if ( !v20 || (DeleteHashItem(*((_QWORD *)this + 7), v16), v20 >= 0) )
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
  {
    McGenEventWrite_EtwEventWriteTransfer(v14, &IconCache_AddIcon_Stop, v15, 1u, &v22);
  }
  v18 = &pszStart;
  if ( v16 )
  {
    v18 = (const WCHAR *)v16;
  }
  v22.Ptr = (ULONGLONG)LoggingUtil::CensorFilePath(v18, v13);
  IconCacheTelemetry::IconCache_AddResult<unsigned short const *,int &,unsigned int &,long &>(
    (__int64 *)&v22,
    &v21,
    &a5,
    (unsigned int *)&v20);
  return v17;
}
