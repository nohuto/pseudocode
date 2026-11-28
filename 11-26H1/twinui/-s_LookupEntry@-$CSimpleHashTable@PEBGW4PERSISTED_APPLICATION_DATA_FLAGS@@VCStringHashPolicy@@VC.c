/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800819D4
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E290 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E4F0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x1800F56DC (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801BBBC0 (-GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICA.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801BC2E8 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        LPCWCH *a3)
{
  LPCWCH v3; // r11
  __int64 v4; // rax
  unsigned int v8; // r9d
  unsigned __int64 i; // r8
  int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  unsigned int v13; // ebx
  int v14; // eax

  v3 = *a3;
  v4 = -1LL;
  v8 = 314159269;
  do
    ++v4;
  while ( v3[v4] );
  for ( i = 0LL; i < 2 * v4; v8 ^= (v8 >> 2) + 2080 * v8 + v10 )
    v10 = *((unsigned __int8 *)v3 + i++);
  v11 = (v8 & 0x7FFFFFFF) % a2;
  v12 = -1;
  while ( 1 )
  {
    v13 = v11;
    v14 = *(_DWORD *)(a1 + 24LL * v11);
    if ( v14 == 2 )
    {
      if ( v12 == -1 )
        v12 = v11;
      goto LABEL_16;
    }
    if ( !v14 )
      break;
    if ( v14 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v11 + 8), -1, *a3, -1, 0) == 2 )
      return a1 + 24LL * v13;
LABEL_16:
    v11 = (v13 + 1) % a2;
  }
  if ( v12 != -1 )
    v13 = v12;
  return a1 + 24LL * v13;
}
