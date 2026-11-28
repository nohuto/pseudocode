/*
 * XREFs of EfsSameAesKeyBlob @ 0x1401F5988
 * Callers:
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 * Callees:
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 */

char __fastcall EfsSameAesKeyBlob(__int64 a1, __int64 a2, int a3)
{
  char v6; // di
  _DWORD *KeyBlobBuffer; // r14
  _DWORD *v8; // rax
  _BYTE *v9; // rbx
  _DWORD *v10; // rsi
  ULONG cbOutput; // r15d
  __int64 v12; // rax
  __int64 v14; // rax
  _BYTE *v15; // rcx
  ULONG v16[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v16[0] = 0;
  v6 = 1;
  KeyBlobBuffer = GetKeyBlobBufferEx(a3, 0);
  if ( !KeyBlobBuffer )
    return 0;
  v8 = GetKeyBlobBufferEx(a3, 0);
  v9 = KeyBlobBuffer + 20;
  v10 = v8;
  if ( !v8
    || (cbOutput = *KeyBlobBuffer - 87,
        BCryptExportKey(
          *(BCRYPT_KEY_HANDLE *)(a1 + 8),
          0LL,
          L"KeyDataBlob",
          (PUCHAR)KeyBlobBuffer + 80,
          cbOutput,
          &pcbResult,
          0) < 0)
    || BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", (PUCHAR)v10 + 80, cbOutput, v16, 0) < 0
    || pcbResult != v16[0]
    || memcmp(KeyBlobBuffer + 20, v10 + 20, pcbResult) )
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
    v14 = v16[0];
    v15 = v10 + 20;
    if ( v16[0] )
    {
      do
      {
        *v15++ = 0;
        --v14;
      }
      while ( v14 );
    }
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 9), v10);
  }
  return v6;
}
