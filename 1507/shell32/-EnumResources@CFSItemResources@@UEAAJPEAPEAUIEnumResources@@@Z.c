/*
 * XREFs of ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x180412AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1804118E8 (-AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1804142D0 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z @ 0x18041903C (-_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z.c)
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x18041A2F4 (-_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CFSItemResources::EnumResources(CFSItemResources *this, struct IEnumResources **a2)
{
  unsigned int v4; // esi
  _DWORD *v5; // rbx
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  char *v8; // r14
  __int64 v9; // rsi
  CFSItemResources *v10; // rcx
  GUID *v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int FileInformation; // [rsp+40h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-B8h] BYREF
  SHELL_ITEM_RESOURCE v17; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFSItemResourcesEnum::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 28) & 8) == 0 && (*((_BYTE *)this + 40) & 8) != 0 )
    {
      v17.szName[0] = 0;
      v17.guidType = (GUID)IRT_SECURITY;
      memset_0(&v17.szName[1], 0, 0x206uLL);
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    if ( (*((_BYTE *)this + 44) & 0x10) == 0 )
    {
      v17.szName[0] = 0;
      v17.guidType = (GUID)IRT_DATA;
      memset_0(&v17.szName[1], 0, 0x206uLL);
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    if ( (*((_DWORD *)this + 10) & 0x40000) != 0
      && (int)_RetrieveStreamNames(*((HANDLE *)this + 4), (unsigned __int8 **)&hMem, &v13) >= 0 )
    {
      v6 = v13;
      LODWORD(v7) = 0;
      v8 = (char *)hMem;
      if ( v13 > 0x20uLL )
      {
        v9 = 0LL;
        do
        {
          if ( (int)StringCchCopyNW((char *)v17.szName, 260LL, &v8[v9 + 24], *(_DWORD *)&v8[v9 + 4] >> 1) >= 0
            && CompareStringOrdinal(v17.szName, -1, L"::$DATA", -1, 1) != 2
            && CFSItemResources::_IsStreamSupported(v10, v17.szName) )
          {
            if ( v17.szName[0] != 58 || (v11 = (GUID *)&IRT_PROPERTIES, v17.szName[1] != 5) )
              v11 = (GUID *)&IRT_ALTERNATE_DATA;
            v17.guidType = *v11;
            CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
          }
          if ( !*(_DWORD *)&v8[v9] )
            break;
          v7 = (unsigned int)(*(_DWORD *)&v8[v9] + v7);
          v9 = (unsigned int)v7;
        }
        while ( v7 + 32 < v6 );
      }
      LocalFree(v8);
    }
    if ( NtQueryInformationFile(*((HANDLE *)this + 4), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      v17.szName[0] = 0;
      v17.guidType = (GUID)IRT_EA_DATA;
      memset_0(&v17.szName[1], 0, 0x206uLL);
      CFSItemResourcesEnum::AddResource((CFSItemResourcesEnum *)v5, &v17);
    }
    v4 = QISearch(
           v5,
           &`CFSItemResourcesEnum::QueryInterface'::`2'::qit,
           &GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1,
           (void **)a2);
    CFSItemResourcesEnum::Release((CFSItemResourcesEnum *)v5);
  }
  return v4;
}
