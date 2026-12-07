/*
 * XREFs of HalpIommuUnmapLogicalRange
 * Callers:
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainUnmapIdentityRange
 *     HalpIommuDomainUnmapLogicalRange
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     IommuUnmapLogicalRange
 * Callees:
 *     __security_check_cookie
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     memset_0
 */

__int64 __fastcall HalpIommuUnmapLogicalRange(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  int v3; // r12d
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  __int64 v17; // rbx
  unsigned int v18; // r8d
  unsigned __int64 v19; // r15
  __int64 v20; // rdx
  _OWORD v22[3]; // [rsp+20h] [rbp-78h] BYREF

  v3 = *(_DWORD *)(a1 + 28);
  v6 = ((a3 & 0xFFF) + *a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  *a2 = v6;
  v7 = (v6 >> 12) * (unsigned int)(1 << v3);
  memset(v22, 0, sizeof(v22));
  v8 = *(_QWORD *)(a1 + 16);
  v9 = a3 & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)&v22[0] = v8;
  LODWORD(v10) = 0;
  while ( v7 )
  {
    v11 = *(_DWORD *)(a1 + 24) - 1;
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 36);
      if ( (unsigned int)v10 >= v11 )
      {
        break;
      }
      v13 = v8 + (1 << v12 << v3);
      if ( v12 >= 0x40 )
      {
        LODWORD(v14) = -1;
      }
      else
      {
        v14 = (1LL << v12) - 1;
      }
      v8 = *(_QWORD *)(v13
                     + 8LL * ((unsigned int)v14 & (unsigned int)(v9 >> *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 60))));
      if ( !v8 )
      {
        return 3221225485LL;
      }
      v10 = (unsigned int)(v10 + 1);
      *((_QWORD *)v22 + v10) = v8;
    }
    if ( v12 >= 0x40 )
    {
      LODWORD(v15) = -1;
    }
    else
    {
      v15 = (1LL << v12) - 1;
    }
    v16 = v7;
    v17 = v8 + (((unsigned int)v15 & (unsigned int)(v9 >> *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 60))) << v3);
    if ( (1 << v12 << v3)
       - (unsigned __int64)(((unsigned int)v15 & (unsigned int)(v9 >> *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 60))) << v3) <= v7 )
    {
      v16 = (1 << v12 << v3)
          - (unsigned __int64)(((unsigned int)v15 & (unsigned int)(v9 >> *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 60))) << v3);
    }
    memset_0(
      (void *)(v8 + (((unsigned int)v15 & (unsigned int)(v9 >> *(_DWORD *)(a1 + 4LL * (unsigned int)v10 + 60))) << v3)),
      0,
      v16);
    HalpIommuFlushPhysicalPtesFromCacheSize(v17, v16);
    v7 -= v16;
    v18 = 0;
    v19 = v9 + (v16 >> v3 << 12);
    if ( *(_DWORD *)(a1 + 24) != 1 )
    {
      do
      {
        v20 = 1LL << *(_DWORD *)(a1 + 4LL * (unsigned int)(v10 - 1) + 60);
        if ( (v20 & v19) == (v20 & v9) && v7 )
        {
          break;
        }
        ++v18;
        LODWORD(v10) = v10 - 1;
      }
      while ( v18 < *(_DWORD *)(a1 + 24) - 1 );
    }
    v9 = v19;
    v8 = *((_QWORD *)v22 + (unsigned int)v10);
  }
  return 0LL;
}
