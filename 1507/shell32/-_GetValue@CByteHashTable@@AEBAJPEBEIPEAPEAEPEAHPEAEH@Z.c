/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410
 * Callers:
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800652C0 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x180069410 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18007C2EC (-_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A80EC (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800B015C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x180262344 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802BA4D0 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18051C294 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051CFF4 (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051D0A8 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  unsigned int v7; // esi
  size_t v8; // rbp
  unsigned int v12; // r12d
  unsigned int v13; // eax
  __int64 *v14; // rdi
  __int64 v15; // r12
  unsigned int v17; // r8d
  size_t v18; // rdx
  int v19; // ecx

  v7 = 0;
  v8 = a3;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, (int)Size);
  if ( *((_QWORD *)this + 2) )
  {
    v12 = *((_DWORD *)this + 3);
    if ( *(_QWORD *)this )
    {
      v13 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, (unsigned int)v8, v12);
    }
    else
    {
      v17 = 314159269;
      v18 = 0LL;
      if ( (_DWORD)v8 )
      {
        do
        {
          v19 = a2[v18++];
          v17 ^= (v17 >> 2) + 2080 * v17 + v19;
        }
        while ( v18 < v8 );
      }
      v13 = (v17 & 0x7FFFFFFF) % v12;
    }
    v14 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v13);
    if ( v14 )
    {
      v15 = *((unsigned int *)this + 8);
      while ( (_DWORD)v8 != *((_DWORD *)v14 + 2) || memcmp_0(a2, (char *)v14 + v15, v8) )
      {
        v14 = (__int64 *)*v14;
        if ( !v14 )
          return (unsigned int)-2147319765;
      }
      if ( !a6 )
        goto LABEL_13;
      if ( Size == *((_DWORD *)this + 6) )
      {
        memcpy_0(a6, (char *)v14 + *((unsigned int *)this + 7), Size);
LABEL_13:
        if ( a4 )
          *a4 = (unsigned __int8 *)v14 + *((unsigned int *)this + 7);
        return v7;
      }
    }
    return (unsigned int)-2147319765;
  }
  return 2147500037LL;
}
