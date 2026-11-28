/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802BD3D0
 * Callers:
 *     ?GenerateSubGroupId@CSubGroupIdGenerator@GridGrouping@@QEAAJPEBGPEAI@Z @ 0x1802BD0CC (-GenerateSubGroupId@CSubGroupIdGenerator@GridGrouping@@QEAAJPEBGPEAI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEB_KPEA_K@Z @ 0x1802BD21C (-_AddUpdateItem@-$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStr.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802BD304 (-_RehashTable@-$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 * Callees:
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x1802BCFA8 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1802BD098 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,unsigned __int64,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        wchar_t **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = CCaseInsensitiveStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v6;
LABEL_6:
    if ( v8 == 1 && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v6 + 8), (const WCHAR *)*a3) )
      return a1 + 24LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
