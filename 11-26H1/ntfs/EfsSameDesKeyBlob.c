/*
 * XREFs of EfsSameDesKeyBlob @ 0x14011B4D4
 * Callers:
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 */

char __fastcall EfsSameDesKeyBlob(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  char *KeyBlobBuffer; // r14
  __int64 v8; // rax
  _BYTE *v9; // rbx
  __int64 v10; // rsi
  ULONG cbOutput; // r15d
  __int64 v12; // rax
  __int64 v13; // rax
  _BYTE *v14; // rcx
  ULONG v16[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v16[0] = 0;
  v6 = 1;
  KeyBlobBuffer = (char *)GetKeyBlobBufferEx(a3, 0LL);
  if ( !KeyBlobBuffer )
    return 0;
  v8 = GetKeyBlobBufferEx(a3, 0LL);
  v9 = KeyBlobBuffer + 80;
  v10 = v8;
  if ( !v8
    || (cbOutput = *(_DWORD *)KeyBlobBuffer - 87,
        BCryptExportKey(
          *(BCRYPT_KEY_HANDLE *)(a1 + 8),
          0LL,
          L"KeyDataBlob",
          (PUCHAR)KeyBlobBuffer + 80,
          cbOutput,
          &pcbResult,
          0) < 0)
    || BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", (PUCHAR)(v10 + 80), cbOutput, v16, 0) < 0
    || pcbResult != v16[0]
    || memcmp(KeyBlobBuffer + 80, (const void *)(v10 + 80), pcbResult) )
  {
    v6 = 0;
  }
  v12 = pcbResult;
  if ( pcbResult )
  {
    do
    {
      *v9++ = 0;
      --v12;
    }
    while ( v12 );
  }
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  if ( v10 )
  {
    v13 = v16[0];
    v14 = (_BYTE *)(v10 + 80);
    if ( v16[0] )
    {
      do
      {
        *v14++ = 0;
        --v13;
      }
      while ( v13 );
    }
    ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 72), (PVOID)v10);
  }
  return v6;
}
