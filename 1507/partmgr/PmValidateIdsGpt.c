/*
 * XREFs of PmValidateIdsGpt @ 0x1C001A34C
 * Callers:
 *     PmValidateIds @ 0x1C00140A0 (PmValidateIds.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0003D5C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmIsRedundantPath @ 0x1C00199BC (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C0019F84 (PmUpdateIdsGpt.c)
 */

__int64 __fastcall PmValidateIdsGpt(__int64 a1, __int64 a2)
{
  int IsRedundantPath; // edi
  __int64 v5; // r13
  char v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rax
  int v9; // r8d
  __int64 i; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 j; // rcx
  __int64 v14; // rdx
  _QWORD *inserted; // rax
  __int64 v16; // rsi
  _QWORD *v17; // rcx
  __int64 v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _BYTE v22[8]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD Buffer[5]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v24[5]; // [rsp+50h] [rbp-30h] BYREF

  memset(v24, 0, sizeof(v24));
  IsRedundantPath = 0;
  v22[0] = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v5 = *((_QWORD *)PmControlObject + 8);
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)(a2 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( v7 )
  {
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
    v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 312), Buffer);
    if ( !v8 )
      goto LABEL_11;
    IsRedundantPath = PmIsRedundantPath(a1, v8[2], v22);
    if ( IsRedundantPath < 0 )
      return (unsigned int)IsRedundantPath;
    if ( v22[0] )
    {
      v9 = 2;
LABEL_39:
      *(_BYTE *)(a1 + 284) = 0;
      LODWORD(v24[0]) = 40;
      BYTE4(v24[0]) = 0;
      v24[1] = 1LL;
      v24[2] = 1LL;
      if ( v9 == 2 )
      {
        v24[1] = 3LL;
        v24[2] = 3LL;
      }
      return (unsigned int)PmSetDiskAttributes(a1, (__int64)v24, v9);
    }
    if ( *(_DWORD *)(v5 + 172) != 1 )
    {
LABEL_38:
      v9 = 4;
      goto LABEL_39;
    }
    *(GUID *)(a2 + 8) = GUID_NULL;
  }
  v6 = 1;
LABEL_11:
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 4); i = (unsigned int)(i + 1) )
  {
    v11 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)(a2 + 8);
      if ( !v12 )
        v12 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)(a2 + 16);
      if ( v12 )
      {
        for ( j = (unsigned int)(i + 1); (unsigned int)j < *(_DWORD *)(a2 + 4); j = (unsigned int)(j + 1) )
        {
          v14 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)(144 * j + a2 + 96);
          if ( !v14 )
            v14 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)(144 * j + a2 + 104);
          if ( !v14 )
          {
            if ( *(_DWORD *)(v5 + 172) != 1 )
              goto LABEL_38;
            v6 = 1;
            *(GUID *)(a2 + 144 * i + 96) = GUID_NULL;
            break;
          }
        }
        if ( (unsigned int)j < *(_DWORD *)(a2 + 4) )
          continue;
        *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144 * i + 96);
        if ( !RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 312), Buffer) )
          continue;
      }
      if ( *(_DWORD *)(v5 + 172) != 1 )
        goto LABEL_38;
      *(GUID *)(a2 + 144 * i + 96) = GUID_NULL;
    }
    v6 = 1;
  }
  if ( v6 )
  {
    *(_BYTE *)(a1 + 284) = 0;
    IsRedundantPath = PmUpdateIdsGpt(a1, a2);
    if ( IsRedundantPath < 0 )
      return (unsigned int)IsRedundantPath;
  }
  *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
  inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 312), Buffer, 0x28u, 0LL);
  if ( !inserted )
    return (unsigned int)-1073741670;
  v16 = a1 + 312;
  v17 = *(_QWORD **)(a1 + 320);
  *inserted = a1 + 312;
  inserted[1] = v17;
  if ( *v17 != a1 + 312 )
    __fastfail(3u);
  *v17 = inserted;
  v18 = 0LL;
  *(_QWORD *)(a1 + 320) = inserted;
  inserted[2] = a1;
  if ( *(_DWORD *)(a2 + 4) )
  {
    while ( 1 )
    {
      *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144 * v18 + 96);
      v19 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 312), Buffer, 0x28u, 0LL);
      if ( !v19 )
        break;
      v20 = *(_QWORD **)(a1 + 320);
      *v19 = v16;
      v19[1] = v20;
      if ( *v20 != v16 )
        __fastfail(3u);
      *v20 = v19;
      v18 = (unsigned int)(v18 + 1);
      *(_QWORD *)(a1 + 320) = v19;
      v19[2] = a1;
      if ( (unsigned int)v18 >= *(_DWORD *)(a2 + 4) )
        return (unsigned int)IsRedundantPath;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)IsRedundantPath;
}
