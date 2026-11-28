/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8
 * Callers:
 *     EfsSetEncrypt @ 0x14011B664 (EfsSetEncrypt.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     AllocateAndSetContextDataBlock @ 0x1401F0410 (AllocateAndSetContextDataBlock.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 *     SetKeyTable @ 0x1401F44CC (SetKeyTable.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        unsigned int *a7,
        __int64 *a8)
{
  __int64 v9; // r10
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int v16; // r9d
  __int64 v17; // r15
  __int64 result; // rax
  __int64 *v19; // r15
  __int64 v20; // r8
  unsigned int EfsStreamInfo; // ebx
  __int64 v22; // r8
  PVOID v23; // rcx
  char *v24; // rsi
  _BOOL8 v25; // rcx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  char *v28; // rax
  __int64 v29; // r8
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v31; // rbx
  unsigned int *v32; // rsi
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // [rsp+30h] [rbp-30h] BYREF
  int v37; // [rsp+34h] [rbp-2Ch] BYREF
  int v38; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v39; // [rsp+3Ch] [rbp-24h] BYREF
  PVOID P; // [rsp+40h] [rbp-20h]
  __int64 v41; // [rsp+48h] [rbp-18h]
  __int64 v42; // [rsp+50h] [rbp-10h] BYREF
  char v43; // [rsp+90h] [rbp+30h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+40h]

  v44 = a3;
  v9 = a3;
  v39 = 0;
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 8);
  v14 = 0LL;
  v38 = 0;
  v15 = v13 & 0xF77FFFFF;
  P = 0LL;
  v41 = 0LL;
  v16 = 0;
  v43 = 0;
  v17 = 0LL;
  v36 = 0;
  v37 = 0;
  v42 = 0LL;
  if ( (v13 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition(a4, a3, (_DWORD)a5, (unsigned int)&v36, (__int64)&v37, (__int64)&v42);
    if ( (int)result < 0 )
      return result;
    v14 = v36;
    v16 = v37;
    v17 = v42;
    v9 = v44;
  }
  if ( v15 != 3 )
  {
    if ( v15 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v20 = 1570LL;
        goto LABEL_77;
      }
      if ( (_DWORD)v14 != 2 )
      {
        v20 = 1581LL;
        goto LABEL_77;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      switch ( v16 )
      {
        case 1:
          v20 = 1593LL;
          goto LABEL_77;
        case 3:
          v20 = 1602LL;
          goto LABEL_77;
        case 0:
          result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
          if ( (int)result < 0 )
            return result;
          break;
      }
      if ( v17 == -1 )
      {
LABEL_42:
        *a6 = 1;
        return 0LL;
      }
    }
LABEL_20:
    v19 = a8;
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v19 = a8;
    if ( *a8 )
    {
      v20 = 1443LL;
LABEL_77:
      EfsStreamInfo = -1073741808;
      goto LABEL_78;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
LABEL_21:
    result = EfsReadEfsData(v44, a4, (__int64)&v39, (__int64)&v38);
    if ( (int)result < 0 )
      return result;
    if ( v38 != 0x10000 )
    {
      v20 = 1854LL;
      goto LABEL_77;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v22 = 1678LL;
LABEL_46:
      EfspTraceLogAssert(v14, 6LL, v22, EfsStreamInfo);
      v23 = P;
LABEL_47:
      ExFreePoolWithTag(v23, 0);
      return EfsStreamInfo;
    }
    if ( v39 < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v22 = 1687LL;
      goto LABEL_46;
    }
    v24 = (char *)P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, 8);
    if ( (EfsStreamInfo & 0x80000000) == 0 )
    {
      v26 = HIDWORD(v41);
      if ( HIDWORD(v41) >= 8 && (unsigned int)v41 < HIDWORD(v41) )
      {
        v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
        if ( HIDWORD(v41) > v27 )
        {
          v26 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
          v12 = HIDWORD(v41) - v27;
        }
        v25 = memcmp(
                &v24[(unsigned int)v41],
                (const void *)((unsigned int)v41 + *(_QWORD *)(a1 + 16)),
                v26 - (unsigned int)v41) == 0;
        v28 = &v24[v26];
        while ( v12 )
        {
          if ( *v28 )
            goto LABEL_58;
          ++v28;
          --v12;
        }
        if ( !v25 )
        {
LABEL_58:
          EfsStreamInfo = -1073741811;
          v29 = 1775LL;
          goto LABEL_74;
        }
        ExFreePoolWithTag(v24, 0);
        KeyBlobBuffer = GetKeyBlobBufferEx(
                          *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL),
                          *(unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
        v31 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
        if ( !KeyBlobBuffer )
          return 3221225626LL;
        v32 = a7;
        v33 = *(_QWORD *)(a1 + 24);
        v36 = *a7;
        if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, &v36, v33) )
        {
          ExFreeToNPagedLookasideList(v31[9], v31);
          v20 = 1799LL;
          EfsStreamInfo = -1073741790;
LABEL_78:
          EfspTraceLogAssert(v14, 6LL, v20, EfsStreamInfo);
          return EfsStreamInfo;
        }
        if ( *v19 )
        {
          v34 = EfsSameContext(v31, *(_QWORD *)*v19, &v43);
          if ( !v43 || v34 < 0 )
          {
            ExFreeToNPagedLookasideList(v31[9], v31);
            v20 = 1819LL;
            EfsStreamInfo = -1073741811;
            goto LABEL_78;
          }
          *v32 = v36;
          ExFreeToNPagedLookasideList(v31[9], v31);
        }
        else
        {
          v35 = AllocateAndSetContextDataBlock(v31);
          if ( !v35 )
          {
            ExFreeToNPagedLookasideList(v31[9], v31);
            return 3221225626LL;
          }
          *v32 = v36;
          *v19 = v35;
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
          goto LABEL_42;
        return 0LL;
      }
      EfsStreamInfo = -1073739509;
      v29 = 1727LL;
LABEL_74:
      EfspTraceLogAssert(v25, 6LL, v29, EfsStreamInfo);
    }
    v23 = v24;
    goto LABEL_47;
  }
  if ( !(_DWORD)v14 )
  {
    if ( (a2 & 1) == 0 )
    {
      v20 = 1485LL;
      goto LABEL_77;
    }
    return 0LL;
  }
  if ( (_DWORD)v14 != 1 )
  {
    v20 = 1495LL;
    goto LABEL_77;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v16 == 2 )
    {
      v20 = 1508LL;
      goto LABEL_77;
    }
    if ( !v16 || v16 == 3 )
      return 0LL;
    goto LABEL_20;
  }
  if ( v16 )
  {
    v20 = 1539LL;
    goto LABEL_77;
  }
  result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_20;
  return result;
}
