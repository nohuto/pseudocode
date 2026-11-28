/*
 * XREFs of EfsOpenEncryptOnCloseFile @ 0x1C00FA610
 * Callers:
 *     <none>
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C004C144 (SrpDeleteEnterpriseId.c)
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 *     EdppCreateContextBlock @ 0x1C01E789C (EdppCreateContextBlock.c)
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(__int64 a1, int a2, int a3, int a4, __int64 *a5)
{
  __int64 ContextBlock; // rsi
  int v9; // eax
  void *v10; // rdi
  NTSTATUS v11; // ebx
  __int64 v13; // rcx
  void *v14; // rax
  char v15; // [rsp+30h] [rbp-30h] BYREF
  PVOID TokenInformation; // [rsp+38h] [rbp-28h] BYREF
  void *v17; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v17 = 0LL;
  TokenInformation = 0LL;
  ContextBlock = 0LL;
  UnicodeString.Length = 0;
  v9 = EfspFileRequiresEncryption(a1, a2, 0, (unsigned int)&v15, (__int64)&v17);
  v10 = v17;
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( !v15 )
    {
LABEL_3:
      *a5 = ContextBlock;
      goto LABEL_4;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    v14 = *(void **)(v13 + 32);
    if ( !v14 )
      v14 = *(void **)(v13 + 48);
    v11 = SeQueryInformationToken(v14, TokenUser, &TokenInformation);
    if ( v11 >= 0 )
    {
      v11 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
      if ( v11 >= 0 )
      {
        ContextBlock = EdppCreateContextBlock(512, (unsigned int)&UnicodeString, a3, a4, (__int64)v10);
        if ( ContextBlock )
          goto LABEL_3;
        v11 = -1073741801;
      }
    }
  }
LABEL_4:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v10 )
    SrpDeleteEnterpriseId(v10);
  return (unsigned int)v11;
}
