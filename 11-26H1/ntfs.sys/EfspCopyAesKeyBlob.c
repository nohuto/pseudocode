/*
 * XREFs of EfspCopyAesKeyBlob
 * Callers:
 *     EfspCopyEfsKeyBlob
 * Callees:
 *     EfspTraceLogAssert
 *     GetKeyBlobBufferEx
 *     memmove
 */

__int64 __fastcall EfspCopyAesKeyBlob(char *a1, unsigned int *a2)
{
  NTSTATUS SymmetricKey; // edi
  __int64 v4; // rcx
  __int64 v6; // rcx
  _DWORD *KeyBlobBuffer; // rsi
  char *v8; // rcx
  __int64 v9; // rax
  ULONG v10; // r9d
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rax
  _BYTE *v15; // rcx
  __int64 v16; // rax

  SymmetricKey = 0;
  v4 = a2[1];
  if ( (_DWORD)v4 != 26126 && ((((_DWORD)v4 - 26128) & 0x9FFFFFFF) != 0 || (_DWORD)v4 == 1610638864) || a2[20] != 1 )
  {
    SymmetricKey = STATUS_UNSUCCESSFUL;
    EfspTraceLogAssert(v4, 6, 3170LL, 0xC0000001);
    return (unsigned int)SymmetricKey;
  }
  KeyBlobBuffer = GetKeyBlobBufferEx(*((_DWORD *)a1 + 1), *((_DWORD *)a1 + 6));
  if ( !KeyBlobBuffer )
  {
    return (unsigned int)-1073741670;
  }
  if ( *KeyBlobBuffer >= *(_DWORD *)a1 )
  {
    memmove(KeyBlobBuffer, a1, *(unsigned int *)a1);
    *((_DWORD *)a1 + 1) = a2[1];
    *((_DWORD *)a1 + 6) = a2[6];
    *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
    a1[48] = *((_BYTE *)a2 + 48);
    *((_DWORD *)a1 + 20) = a2[20];
    *((_DWORD *)a1 + 24) = a2[24];
    *((_DWORD *)a1 + 25) = a2[25];
    if ( *((_DWORD *)a1 + 1) == 26126 || *((_DWORD *)a1 + 1) == 26128 )
    {
      *((_QWORD *)a1 + 14) = a1 + 136;
      v11 = &a1[(((_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8) + 136];
      *((_QWORD *)a1 + 15) = v11;
      *((_QWORD *)a1 + 16) = &v11[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v11, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_140097F20);
      v9 = *((_QWORD *)a2 + 11);
      if ( v9 && v9 != -1 )
      {
        v10 = NumberOfBytes;
LABEL_21:
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097EC0,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         v10,
                         *((PUCHAR *)a1 + 15),
                         *((_DWORD *)a1 + 25),
                         0);
        if ( SymmetricKey < 0 )
        {
          goto LABEL_28;
        }
LABEL_24:
        v12 = *a2;
        if ( *(_DWORD *)a1 > (unsigned int)v12 )
        {
          v13 = (unsigned int)(*(_DWORD *)a1 - v12);
          v14 = &a1[v12];
          if ( *(_DWORD *)a1 != (_DWORD)v12 )
          {
            do
            {
              *v14++ = 0;
              --v13;
            }
            while ( v13 );
          }
        }
        *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 14);
        goto LABEL_29;
      }
    }
    else
    {
      if ( *((_DWORD *)a1 + 1) != 536897040 && *((_DWORD *)a1 + 1) != 1073767952 )
      {
        SymmetricKey = STATUS_UNSUCCESSFUL;
        EfspTraceLogAssert((unsigned int)(*((_DWORD *)a1 + 1) - 536897040), 6, 3271LL, 0xC0000001);
LABEL_28:
        memmove(a1, KeyBlobBuffer, *(unsigned int *)a1);
        *((_DWORD *)a1 + 1) = KeyBlobBuffer[1];
        *((_DWORD *)a1 + 6) = KeyBlobBuffer[6];
        goto LABEL_29;
      }
      *((_QWORD *)a1 + 14) = a1 + 136;
      v8 = &a1[((dword_140097ED8 + 7) & 0xFFFFFFF8) + 136];
      *((_QWORD *)a1 + 15) = v8;
      *((_QWORD *)a1 + 16) = &v8[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v8, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_140097F20);
      v9 = *((_QWORD *)a2 + 11);
      if ( v9 && v9 != -1 )
      {
        v10 = dword_140097ED8;
        goto LABEL_21;
      }
    }
    *((_QWORD *)a1 + 11) = v9;
    goto LABEL_24;
  }
  SymmetricKey = STATUS_UNSUCCESSFUL;
  EfspTraceLogAssert(v6, 6, 3185LL, 0xC0000001);
LABEL_29:
  v15 = KeyBlobBuffer + 20;
  v16 = (unsigned int)*KeyBlobBuffer - 87LL;
  if ( *KeyBlobBuffer != 87LL )
  {
    do
    {
      *v15++ = 0;
      --v16;
    }
    while ( v16 );
  }
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  return (unsigned int)SymmetricKey;
}
