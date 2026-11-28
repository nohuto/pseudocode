/*
 * XREFs of SetEfsData @ 0x1C01E9A18
 * Callers:
 *     EfsFileControl @ 0x1C01E5BF0 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01E1200 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C01E54A8 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C01E5658 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C01E591C (SetKeyTable.c)
 *     EfsSameContext @ 0x1C01E8F24 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C01E923C (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01E92D0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall SetEfsData(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5, PVOID *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  PNPAGED_LOOKASIDE_LIST *v9; // rsi
  int Attribute; // r12d
  unsigned int *KeyBlobBuffer; // rax
  int **v13; // r13
  char v14; // bl
  _DWORD *v15; // rbx
  PVOID *v16; // rdi
  __int64 v17; // rdi
  int v18; // eax
  PVOID *v19; // rdi
  _DWORD *v20; // rbx
  _QWORD *v21; // rcx
  PVOID *v22; // rax
  _DWORD **v23; // rbx
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v25; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+8h] BYREF
  int v27; // [rsp+A8h] [rbp+10h]
  __int64 v28; // [rsp+B0h] [rbp+18h]
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v6 = a4;
  v7 = a3;
  v9 = 0LL;
  Attribute = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v9 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v9[6], v9);
      return 3221225506LL;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v13 = (int **)*a6;
      if ( *a6 )
      {
        v14 = EfsSameContext((int *)v9, *v13);
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
        v9 = 0LL;
        if ( !v14 )
          return 3221225485LL;
        v15 = a5;
        if ( a5 && !v13[1] )
        {
          a5[5] = *v13 + 14;
          v15[12] = **v13;
          *((_QWORD *)v15 + 7) = *((_QWORD *)*v13 + 4);
          *((_QWORD *)v15 + 8) = *((_QWORD *)*v13 + 5);
          v15[18] = 512;
          v15[19] = (*v13)[1];
          v15[20] = (*v13)[6];
          *((_QWORD *)v15 + 4) = v15 + 10;
          *(_QWORD *)v15 = *v13;
          *((_QWORD *)v15 + 1) = v15 + 4;
          v16 = a6;
          ExFreePoolWithTag(*a6, 0x6D736645u);
          *v16 = v15;
        }
        v6 = v29;
      }
      LOBYTE(a2) = v27;
      v7 = v28;
    }
    else
    {
      LOBYTE(a2) = v27;
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_30;
  if ( (a2 & 1) == 0 )
  {
    Attribute = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), &v25, &v26);
    if ( Attribute < 0 )
    {
      if ( v9 )
      {
LABEL_47:
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
      }
      return (unsigned int)Attribute;
    }
    Attribute = NtOfsCreateAttributeEx(v6, v7, &DestinationString, 256, 1, 1, (PSLIST_ENTRY *)&v24);
    if ( Attribute < 0 )
    {
      if ( v9 )
      {
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
        v9 = 0LL;
      }
    }
    else
    {
      v17 = v24;
      NtOfsSetLength(v6, v24, v26);
      NtOfsPutData(v6, v17, 0LL, v26, v25);
      NtOfsFlushAttribute(v6, v17, 0);
      NtOfsMarkFileModified(v6, v7);
    }
    if ( v24 )
      NtfsDecrementCloseCounts(v6, v24, 0, 1, 0, 1, 0LL);
LABEL_30:
    if ( !v9 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)Attribute;
    v18 = *(_DWORD *)(a1 + 4);
    if ( v18 != 1 || (v19 = a6, *a6) )
    {
      if ( v18 != 4 )
        return (unsigned int)Attribute;
      v23 = (_DWORD **)*a6;
      if ( *a6 )
      {
        if ( *(_DWORD *)v9 > **v23 )
        {
          Attribute = -1073740974;
        }
        else
        {
          Attribute = EfspCopyEfsKeyBlob((char *)*v23, (BCRYPT_KEY_HANDLE *)v9);
          if ( Attribute >= 0 )
          {
            *((_DWORD *)v23 + 4) = 87119;
            v23[3] = 0LL;
            v23[5] = *v23 + 14;
            *((_DWORD *)v23 + 12) = **v23;
            v23[7] = (_DWORD *)*((_QWORD *)*v23 + 4);
            v23[8] = (_DWORD *)*((_QWORD *)*v23 + 5);
            *((_DWORD *)v23 + 18) = 512;
            *((_DWORD *)v23 + 19) = (*v23)[1];
            *((_DWORD *)v23 + 20) = (*v23)[6];
            v23[4] = v23 + 5;
            v23[1] = v23 + 2;
          }
        }
        goto LABEL_47;
      }
      v21 = AllocateAndSetContextDataBlock((__int64)v9);
      if ( !v21 )
        return 3221225626LL;
      v22 = a6;
    }
    else
    {
      v20 = a5;
      if ( a5 )
      {
        a5[5] = v9 + 7;
        v20[12] = *(_DWORD *)v9;
        *((_QWORD *)v20 + 7) = v9[4];
        *((_QWORD *)v20 + 8) = v9[5];
        v20[18] = 512;
        v20[19] = *((_DWORD *)v9 + 1);
        v20[20] = *((_DWORD *)v9 + 6);
        *((_QWORD *)v20 + 4) = v20 + 10;
        *(_QWORD *)v20 = v9;
        *((_QWORD *)v20 + 1) = v20 + 4;
        *v19 = v20;
        return (unsigned int)Attribute;
      }
      v21 = AllocateAndSetContextDataBlock((__int64)v9);
      if ( !v21 )
        return 3221225626LL;
      v22 = v19;
    }
    *v22 = v21;
    return (unsigned int)Attribute;
  }
  if ( v9 )
  {
    memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
    ExFreeToNPagedLookasideList(v9[6], v9);
  }
  return 3221225634LL;
}
