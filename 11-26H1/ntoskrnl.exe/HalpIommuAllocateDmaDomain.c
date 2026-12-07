/*
 * XREFs of HalpIommuAllocateDmaDomain
 * Callers:
 *     HalpIommuInitializeDmar
 *     IommuDomainCreate
 *     IommuDomainCreateEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuDomainGetSupportedPageTableDepths
 *     HalpIommuDomainMapLogicalRange
 *     HalpIommuDomainUnmapLogicalRange
 *     HalpIommuFreeDmaDomain
 *     HalpIommuGetPageTableType
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 __fastcall HalpIommuAllocateDmaDomain(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4, ULONG_PTR *a5)
{
  int v8; // r15d
  void *v9; // rax
  ULONG_PTR v10; // rsi
  int PageTableType; // edi
  bool v12; // r13
  int v13; // eax
  char v14; // al
  bool v15; // zf
  unsigned __int32 v16; // eax
  __int64 v17; // r9
  __int64 *v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // r15
  unsigned __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-60h]
  char v24; // [rsp+40h] [rbp-40h]
  unsigned int v25; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR *v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  bool v30; // [rsp+68h] [rbp-18h]
  __int16 v31; // [rsp+69h] [rbp-17h]
  char v32; // [rsp+6Bh] [rbp-15h]

  v28 = a5;
  LODWORD(v27) = 0;
  v25 = 0;
  v26 = 0;
  v8 = a1;
  v9 = (void *)HalpMmAllocCtxAlloc(a1, 112LL);
  v10 = (ULONG_PTR)v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x70uLL);
    *(_DWORD *)(v10 + 56) = -1;
    *(_DWORD *)(v10 + 8) = 4;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v13 = 0;
        v24 = 0;
        v12 = 0;
        goto LABEL_14;
      }
      if ( v8 == 2 )
      {
        v12 = 0;
        *(_BYTE *)(v10 + 52) = 1;
        v24 = 0;
LABEL_13:
        v13 = 2;
LABEL_14:
        *(_DWORD *)(v10 + 12) = v13;
        *(_DWORD *)(v10 + 8) = v8;
        *(_QWORD *)(v10 + 80) = v10 + 72;
        *(_QWORD *)(v10 + 72) = v10 + 72;
        *(_DWORD *)(v10 + 88) = 0;
        v14 = HalpHvIommu;
        if ( HalpHvIommu )
        {
          *(_QWORD *)(v10 + 104) = 0LL;
        }
        if ( v8 == 2 )
        {
          goto LABEL_17;
        }
        PageTableType = 0;
        if ( v14 )
        {
          if ( v8 == 1 )
          {
            *(_DWORD *)(v10 + 48) = 0;
            goto LABEL_30;
          }
          if ( *(_BYTE *)(v10 + 52) )
          {
            v15 = HalpHvParaVirtIommuDomain == 0;
          }
          else
          {
            v15 = HalpHvIommuDeviceDomain == 0;
          }
          if ( !v15 )
          {
            if ( v8 != 3 )
            {
              v16 = _InterlockedIncrement(&HalpIommuDomainId);
              *(_DWORD *)(v10 + 48) = v16;
              v29 = v16;
              BYTE4(v29) = *(_BYTE *)(v10 + 52);
              v32 = 0;
              v30 = (a2 & 0x4000000000000000LL) != 0;
              v31 = a2 < 0;
              PageTableType = guard_dispatch_icall_no_overrides((__int64)&v29);
              if ( PageTableType < 0 )
              {
                goto LABEL_54;
              }
            }
LABEL_30:
            if ( v12 )
            {
              HalpIommuDomainGetSupportedPageTableDepths(v10, 0LL, &v25, &v26);
              PageTableType = HalpIommuGetPageTableType(*(_BYTE *)(v10 + 52), (int *)&v27);
              if ( PageTableType < 0 )
              {
                goto LABEL_54;
              }
              PageTableType = HalpIommuCreateDmarPageTable(
                                (unsigned int)v27,
                                v26,
                                v25,
                                v17,
                                v23,
                                0LL,
                                (__int64 *)(v10 + 40));
              if ( PageTableType < 0 )
              {
                goto LABEL_54;
              }
            }
            if ( a3 )
            {
              if ( !v24 && *a3 )
              {
                PageTableType = -1073741811;
                goto LABEL_54;
              }
              *(_QWORD *)(v10 + 64) = 0LL;
              if ( *a3 )
              {
                if ( *a3 != 1 )
                {
                  goto LABEL_7;
                }
                PageTableType = HalpBuddyAllocatorCreateAllocator((unsigned int)a3[1], v10 + 64);
                if ( PageTableType < 0 )
                {
                  goto LABEL_54;
                }
              }
              else
              {
                PageTableType = 0;
              }
            }
            v18 = a4;
            if ( !a4 )
            {
LABEL_48:
              *v28 = v10;
              return (unsigned int)PageTableType;
            }
            while ( 1 )
            {
              v19 = *(_QWORD *)(v10 + 64);
              v20 = v18[1] & 0xFFFFFFFFFFFFF000uLL;
              if ( v19 )
              {
                PageTableType = guard_dispatch_icall_no_overrides(v19, v18[1] & 0xFFFFFFFFFFFFF000uLL, v18[2]);
                if ( PageTableType < 0 )
                {
                  break;
                }
              }
              if ( *((_BYTE *)v18 + 24) )
              {
                PageTableType = HalpIommuDomainMapLogicalRange(v10, 3LL, v20, v18[2] << 12, v20);
                if ( PageTableType < 0 )
                {
                  break;
                }
              }
              v18 = (__int64 *)*v18;
              if ( !v18 )
              {
                goto LABEL_48;
              }
            }
            while ( a4 != v18 )
            {
              if ( *((_BYTE *)a4 + 24) )
              {
                v22 = a4[1] & 0xFFFFFFFFFFFFF000uLL;
                v27 = a4[2] << 12;
                HalpIommuDomainUnmapLogicalRange(v10, v22, (unsigned __int64 *)&v27, 0);
              }
              a4 = (__int64 *)*a4;
            }
LABEL_54:
            HalpIommuFreeDmaDomain(v10);
            return (unsigned int)PageTableType;
          }
        }
        else if ( (a2 & 0x4000000000000000LL) == 0 )
        {
          *(_QWORD *)(v10 + 24) = v10 + 16;
          *(_QWORD *)(v10 + 16) = v10 + 16;
          *(_QWORD *)(v10 + 32) = 0LL;
          goto LABEL_30;
        }
LABEL_17:
        PageTableType = -1073741637;
        goto LABEL_54;
      }
      if ( v8 != 3 )
      {
LABEL_7:
        PageTableType = -1073741585;
        goto LABEL_54;
      }
      v12 = 1;
      *(_BYTE *)(v10 + 52) = 1;
    }
    else
    {
      v12 = HalpHvIommu == 0;
    }
    v24 = 1;
    goto LABEL_13;
  }
  return (unsigned int)-1073741670;
}
