/*
 * XREFs of CmpValidateHiveSecurityDescriptors
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     CmpAddSecurityCellToCache
 *     CmpAdjustSecurityCacheSize
 *     CmpCheckSecurityCellAccess
 *     CmpDestroySecurityCache
 *     CmpInitSecurityCache
 *     CmpResetCachedSecurity
 *     HvIsCellAllocated
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlValidRelativeSecurityDescriptor
 *     SetFailureLocation
 */

__int64 __fastcall CmpValidateHiveSecurityDescriptors(
        ULONG_PTR BugCheckParameter3,
        int a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v6; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v8; // r13
  unsigned int v9; // r15d
  unsigned int v10; // edi
  unsigned int v11; // r14d
  unsigned __int64 CellPaged; // rax
  _DWORD *v13; // r14
  unsigned int v14; // eax
  ULONG v15; // edx
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int64 v19; // rax
  unsigned int i; // esi
  int v22; // eax
  int v23; // r9d
  __int64 v24; // rcx
  unsigned int v25; // edx
  unsigned __int64 v26; // rax
  unsigned int v27; // ecx
  ULONG v28; // edx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // [rsp+20h] [rbp-38h]
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]
  int v34; // [rsp+30h] [rbp-28h]
  __int64 v35; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v36[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v37; // [rsp+A0h] [rbp+48h]

  *(_QWORD *)v36 = 0LL;
  v35 = 0LL;
  HvpGetCellContextInitialize((__int64)v36);
  HvpGetCellContextInitialize((__int64)&v35);
  v34 = *(_DWORD *)(BugCheckParameter3 + 1880);
  if ( !HvIsCellAllocated(BugCheckParameter3, *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL)) )
  {
    v24 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v32 = 0;
    goto LABEL_53;
  }
  v6 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v6, v36);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v6, v36);
  }
  v8 = CellFlat;
  if ( !CellFlat )
  {
    v24 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v32 = 16;
LABEL_53:
    v18 = -1073741492;
    SetFailureLocation(v24, 0, 9, -1073741492, v32);
    return v18;
  }
  if ( -4 - *(_DWORD *)(CellFlat - 4) < 76 )
  {
    v13 = 0LL;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v18 = -1073741492;
    SetFailureLocation(a5, 0, 9, -1073741492, 24);
  }
  else
  {
    v9 = *(_DWORD *)(CellFlat + 44);
    v10 = 0;
    v11 = v9;
    v37 = v9;
    do
    {
      if ( !HvIsCellAllocated(BugCheckParameter3, v9) )
      {
        if ( v11 != v9 )
        {
          goto LABEL_64;
        }
        v33 = 128;
LABEL_99:
        v18 = -1073741492;
        SetFailureLocation(a5, 0, 9, -1073741492, v33);
        v13 = 0LL;
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v9, (unsigned int *)&v35);
      }
      else
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v9, &v35);
      }
      v13 = (_DWORD *)CellPaged;
      if ( !CellPaged )
      {
        v31 = 144;
        goto LABEL_48;
      }
      v14 = -4 - *(_DWORD *)(CellPaged - 4);
      if ( v14 < 0x14 || (v15 = v13[4], v15 + 20 < v15) || v15 + 20 > v14 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v35);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v35);
        }
        SetFailureLocation(a5, 1, 9, -1073741492, 152);
LABEL_64:
        if ( (a2 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
        {
          v33 = 112;
          goto LABEL_99;
        }
        if ( !HvIsCellAllocated(BugCheckParameter3, *(_DWORD *)(v8 + 44)) )
        {
          v33 = 32;
          goto LABEL_99;
        }
        v25 = *(_DWORD *)(v8 + 44);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v26 = HvpGetCellFlat(BugCheckParameter3, v25, (unsigned int *)&v35);
        }
        else
        {
          v26 = HvpGetCellPaged(BugCheckParameter3, v25, &v35);
        }
        v13 = (_DWORD *)v26;
        if ( !v26 )
        {
          v31 = 48;
          goto LABEL_48;
        }
        v27 = -4 - *(_DWORD *)(v26 - 4);
        if ( v27 < 0x14 || (v28 = *(_DWORD *)(v26 + 16), v28 + 20 < v28) || v28 + 20 > v27 )
        {
          v31 = 80;
LABEL_48:
          v18 = -1073741492;
          v23 = -1073741492;
        }
        else
        {
          if ( !RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)(v26 + 20), v28, 0) )
          {
            v31 = 64;
            goto LABEL_48;
          }
          v17 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v8 + 44), 0, 0);
          v18 = v17;
          if ( v17 >= 0 )
          {
            v29 = *(_DWORD *)(v8 + 44);
            v13[2] = v29;
            v13[1] = v29;
            CmpDestroySecurityCache(BugCheckParameter3);
            CmpInitSecurityCache(BugCheckParameter3);
            v18 = -1073741267;
            v30 = *(_QWORD *)(BugCheckParameter3 + 64);
            *a3 = 1;
            *(_DWORD *)(v30 + 4088) |= 4u;
            goto LABEL_31;
          }
          v31 = 96;
LABEL_60:
          v23 = v17;
        }
        SetFailureLocation(a5, 0, 9, v23, v31);
        goto LABEL_31;
      }
      if ( v9 != v37 && v13[2] != v10 )
      {
        v31 = 160;
        goto LABEL_48;
      }
      if ( !RtlValidRelativeSecurityDescriptor(v13 + 5, v15, 0) )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v35);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v35);
        }
        SetFailureLocation(a5, 1, 9, -1073741492, 168);
        goto LABEL_64;
      }
      if ( v34 )
      {
        v17 = CmpResetCachedSecurity(BugCheckParameter3, v9);
        v18 = v17;
        if ( v17 < 0 )
        {
          v31 = 184;
          goto LABEL_60;
        }
      }
      else
      {
        v17 = CmpAddSecurityCellToCache(BugCheckParameter3, v9, 1, v16);
        v18 = v17;
        if ( v17 < 0 )
        {
          v31 = 176;
          goto LABEL_60;
        }
      }
      v10 = v9;
      v9 = v13[1];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v35);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v35);
      }
      v11 = v37;
    }
    while ( v9 != v37 );
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v19 = HvpGetCellFlat(BugCheckParameter3, v9, (unsigned int *)&v35);
    }
    else
    {
      v19 = HvpGetCellPaged(BugCheckParameter3, v9, &v35);
    }
    v13 = (_DWORD *)v19;
    if ( *(_DWORD *)(v19 + 8) != v10 )
    {
      v31 = 200;
      goto LABEL_48;
    }
    if ( !v34 )
    {
      CmpAdjustSecurityCacheSize(BugCheckParameter3);
    }
    if ( (a2 & 0x2000000) != 0 && *(_DWORD *)(BugCheckParameter3 + 1880) > 1u )
    {
      for ( i = 0; i < *(_DWORD *)(BugCheckParameter3 + 1880); ++i )
      {
        v22 = CmpCheckSecurityCellAccess(
                BugCheckParameter3,
                *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 16LL * i),
                1,
                0x20019u,
                0);
        v18 = v22;
        if ( v22 < 0 )
        {
          SetFailureLocation(a5, 0, 9, v22, 208);
          if ( v18 != -1073741670 )
          {
            v18 = -1073741492;
          }
          goto LABEL_31;
        }
      }
    }
    v18 = 0;
  }
LABEL_31:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v36);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v36);
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v35);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v35);
    }
  }
  return v18;
}
