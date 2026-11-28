/*
 * XREFs of EfsEncryptStream @ 0x1C01E83B8
 * Callers:
 *     EfsSetEncrypt @ 0x1C01E8FD8 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C01E54A8 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C01E5658 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C01E591C (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C01E60D0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 */

__int64 __fastcall EfsEncryptStream(__int64 a1, char a2, int a3, int a4, _QWORD *a5)
{
  unsigned int v5; // edi
  _QWORD *v9; // r12
  int EfsStreamInfo; // ebx
  PVOID v11; // rcx
  char *v12; // r14
  unsigned int v13; // ebx
  unsigned int v14; // eax
  BOOL v15; // r15d
  char *v16; // rax
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v18; // rdi
  _QWORD *v19; // rax
  unsigned int v20; // [rsp+30h] [rbp-20h]
  PVOID v21[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF

  v5 = 0;
  memset(v21, 0, 16);
  if ( (a2 & 1) != 0 )
    return 0LL;
  v9 = a5;
  if ( *a5 )
    return 3221225488LL;
  EfsReadEfsData(a3, a4, (__int64)&v22);
  if ( (_DWORD)v22 != 0x10000 )
    return 3221225488LL;
  if ( (a2 & 2) == 0 )
  {
    EfsStreamInfo = -1073741808;
LABEL_9:
    v11 = v21[1];
LABEL_10:
    ExFreePoolWithTag(v11, 0);
    return (unsigned int)EfsStreamInfo;
  }
  if ( v20 < **(_DWORD **)(a1 + 16) )
  {
    EfsStreamInfo = -1073741811;
    goto LABEL_9;
  }
  v12 = (char *)v21[1];
  EfsStreamInfo = EfsGetEfsStreamInfo((__int64)v21[1], v20, 7, v21, 8);
  if ( EfsStreamInfo < 0 )
  {
LABEL_33:
    v11 = v12;
    goto LABEL_10;
  }
  v13 = HIDWORD(v21[0]);
  if ( HIDWORD(v21[0]) < 8 || LODWORD(v21[0]) >= HIDWORD(v21[0]) )
  {
    EfsStreamInfo = -1073739509;
    goto LABEL_33;
  }
  v14 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
  if ( HIDWORD(v21[0]) > v14 )
  {
    v13 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    v5 = HIDWORD(v21[0]) - v14;
  }
  v15 = memcmp(&v12[LODWORD(v21[0])], (const void *)(LODWORD(v21[0]) + *(_QWORD *)(a1 + 16)), v13 - LODWORD(v21[0])) == 0;
  v16 = &v12[v13];
  if ( v5 )
  {
    while ( !*v16 )
    {
      ++v16;
      if ( !--v5 )
        goto LABEL_22;
    }
    v15 = 0;
  }
LABEL_22:
  ExFreePoolWithTag(v12, 0);
  if ( !v15 )
    return 3221225485LL;
  KeyBlobBuffer = GetKeyBlobBufferEx(
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                    0,
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v18 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
  if ( KeyBlobBuffer )
  {
    if ( SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
    {
      v19 = AllocateAndSetContextDataBlock((__int64)v18);
      if ( v19 )
      {
        *v9 = v19;
        return 0LL;
      }
      EfsStreamInfo = -1073741670;
    }
    else
    {
      EfsStreamInfo = -1073741790;
    }
    ExFreeToNPagedLookasideList(v18[6], v18);
    return (unsigned int)EfsStreamInfo;
  }
  return 3221225626LL;
}
