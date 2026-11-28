/*
 * XREFs of EfspCopyAesKeyBlob @ 0x14011B8A8
 * Callers:
 *     EfspCopyEfsKeyBlob @ 0x14011BBA0 (EfspCopyEfsKeyBlob.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspCopyAesKeyBlob(unsigned int *a1, unsigned int *a2)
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
    SymmetricKey = -1073741823;
    EfspTraceLogAssert(v4, 6LL, 3170LL, 3221225473LL);
    return (unsigned int)SymmetricKey;
  }
  KeyBlobBuffer = (_DWORD *)GetKeyBlobBufferEx(a1[1], a1[6]);
  if ( !KeyBlobBuffer )
    return (unsigned int)-1073741670;
  if ( *KeyBlobBuffer >= *a1 )
  {
    memmove(KeyBlobBuffer, a1, *a1);
    a1[1] = a2[1];
    a1[6] = a2[6];
    *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
    *((_BYTE *)a1 + 48) = *((_BYTE *)a2 + 48);
    a1[20] = a2[20];
    a1[24] = a2[24];
    a1[25] = a2[25];
    if ( a1[1] == 26126 || a1[1] == 26128 )
    {
      *((_QWORD *)a1 + 14) = a1 + 34;
      v11 = (char *)a1 + ((dword_140097ECC + 7) & 0xFFFFFFF8) + 136;
      *((_QWORD *)a1 + 15) = v11;
      *((_QWORD *)a1 + 16) = &v11[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v11, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_140097F20);
      v9 = *((_QWORD *)a2 + 11);
      if ( v9 && v9 != -1 )
      {
        v10 = dword_140097ECC;
LABEL_21:
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097EC0,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         v10,
                         *((PUCHAR *)a1 + 15),
                         a1[25],
                         0);
        if ( SymmetricKey < 0 )
          goto LABEL_28;
LABEL_24:
        v12 = *a2;
        if ( *a1 > (unsigned int)v12 )
        {
          v13 = *a1 - (unsigned int)v12;
          v14 = (char *)a1 + v12;
          if ( *a1 != (_DWORD)v12 )
          {
            do
            {
              *v14++ = 0;
              --v13;
            }
            while ( v13 );
          }
        }
        *(_OWORD *)(a1 + 14) = *(_OWORD *)(a2 + 14);
        goto LABEL_29;
      }
    }
    else
    {
      if ( a1[1] != 536897040 && a1[1] != 1073767952 )
      {
        SymmetricKey = -1073741823;
        EfspTraceLogAssert(a1[1] - 536897040, 6LL, 3271LL, 3221225473LL);
LABEL_28:
        memmove(a1, KeyBlobBuffer, *a1);
        a1[1] = KeyBlobBuffer[1];
        a1[6] = KeyBlobBuffer[6];
        goto LABEL_29;
      }
      *((_QWORD *)a1 + 14) = a1 + 34;
      v8 = (char *)a1 + ((dword_140097ED8 + 7) & 0xFFFFFFF8) + 136;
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
  SymmetricKey = -1073741823;
  EfspTraceLogAssert(v6, 6LL, 3185LL, 3221225473LL);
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
