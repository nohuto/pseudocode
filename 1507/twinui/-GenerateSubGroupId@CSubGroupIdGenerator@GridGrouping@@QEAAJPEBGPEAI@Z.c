/*
 * XREFs of ?GenerateSubGroupId@CSubGroupIdGenerator@GridGrouping@@QEAAJPEBGPEAI@Z @ 0x1802BD0CC
 * Callers:
 *     ?_GenerateSubGroupId@CSubGroupFactory@GridGrouping@@AEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAI@Z @ 0x1802BE988 (-_GenerateSubGroupId@CSubGroupFactory@GridGrouping@@AEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEB_KPEA_K@Z @ 0x1802BD21C (-_AddUpdateItem@-$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStr.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802BD3D0 (-s_LookupEntry@-$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 */

__int64 __fastcall GridGrouping::CSubGroupIdGenerator::GenerateSubGroupId(
        GridGrouping::CSubGroupIdGenerator *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rcx
  int updated; // ebx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  wchar_t *v14[4]; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp+40h] BYREF
  const WCHAR *v16; // [rsp+98h] [rbp+48h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  v16 = a2;
  v5 = *((_QWORD *)this + 3);
  if ( v5
    && *(_DWORD *)CSimpleHashTable<unsigned short const *,unsigned __int64,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v5,
                    *((unsigned int *)this + 3),
                    &v16) == 1 )
  {
    memset(v14, 0, 24);
    v7 = *((_QWORD *)this + 3);
    if ( v7
      && (v9 = CSimpleHashTable<unsigned short const *,unsigned __int64,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 v7,
                 *((unsigned int *)this + 3),
                 &v16),
          *(_DWORD *)v9 == 1) )
    {
      v10 = *(_QWORD *)(v9 + 16);
      updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  v14,
                  L"%s_%d",
                  a2,
                  v10);
      if ( updated >= 0 )
      {
        ppwsz = (LPWSTR)(v10 + 1);
        updated = CSimpleHashTable<unsigned short const *,unsigned __int64,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (char *)this + 8,
                    v11,
                    &v16,
                    &ppwsz);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, unsigned int *))(**(_QWORD **)this + 24LL))(
                      *(_QWORD *)this,
                      v14[0],
                      a3);
      }
    }
    else
    {
      updated = -2147319765;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  else
  {
    updated = SHStrDupW(a2, &ppwsz);
    if ( updated >= 0 )
    {
      v17 = 0LL;
      updated = CSimpleHashTable<unsigned short const *,unsigned __int64,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (char *)this + 8,
                  v12,
                  &ppwsz,
                  &v17);
      if ( updated >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const WCHAR *, unsigned int *))(**(_QWORD **)this + 24LL))(
                               *(_QWORD *)this,
                               a2,
                               a3);
      else
        CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)updated;
}
