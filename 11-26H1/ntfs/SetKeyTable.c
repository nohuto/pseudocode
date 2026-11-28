/*
 * XREFs of SetKeyTable @ 0x1401F44CC
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     EfsCngDesExpand128To192 @ 0x140117C7C (EfsCngDesExpand128To192.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

char __fastcall SetKeyTable(unsigned int *a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v6; // r9
  __int64 v7; // r10
  char v8; // r8
  unsigned int KeySize; // eax
  char *v10; // rcx
  NTSTATUS SymmetricKey; // eax
  char *v12; // rcx
  UCHAR pbSecret[24]; // [rsp+40h] [rbp-38h] BYREF

  if ( a1[1] != a3[1] )
    EfspTraceLogAssert((__int64)a1, 2, 1043LL, -1073741823);
  if ( a1[1] != a3[1] )
    return 0;
  *(_OWORD *)(a1 + 14) = *(_OWORD *)(a3 + 10);
  v6 = *((_QWORD *)a3 + 2);
  *((_QWORD *)a1 + 4) = v6;
  v7 = *((_QWORD *)a3 + 3);
  *((_QWORD *)a1 + 5) = v7;
  v8 = *((_BYTE *)a3 + 32);
  *((_BYTE *)a1 + 48) = v8;
  if ( a3[1] != 26113 )
  {
    switch ( a3[1] )
    {
      case 0x6603u:
        if ( byte_140097F25 )
        {
          if ( *a1 < 0x1D7 )
            return 0;
          memset(a1 + 116, 0, *a1 - 471LL);
        }
        if ( qword_140097F48 )
        {
          qword_140097F48(a1 + 20, a3 + 14);
          return 1;
        }
        return 0;
      case 0x6604u:
        EfsCngDesExpand128To192((UCHAR *)a3 + 56, (__int64)pbSecret);
        *((_QWORD *)a1 + 12) = a1 + 26;
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097F10,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         (PUCHAR)a1 + 104,
                         dword_140097F18,
                         pbSecret,
                         0x18u,
                         0);
        return SymmetricKey >= 0;
      case 0x660Eu:
      case 0x6610u:
        if ( a1[20] != 1 )
          return 0;
        if ( v6 && v7 )
          *a2 = 2 - (v8 != 0);
        a1[24] = dword_140097EC8;
        a1[25] = *a3;
        *((_QWORD *)a1 + 14) = a1 + 34;
        v12 = (char *)a1 + ((dword_140097ECC + 7) & 0xFFFFFFF8) + 136;
        *((_QWORD *)a1 + 15) = v12;
        *((_QWORD *)a1 + 16) = &v12[((_DWORD)Size + 7) & 0xFFFFFFF8];
        a1[26] = dword_140097F20;
        if ( *a3 > (unsigned int)Size )
          return 0;
        memmove(v12, a3 + 14, *a3);
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097EC0,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         dword_140097ECC,
                         (PUCHAR)a3 + 56,
                         *a3,
                         0);
        return SymmetricKey >= 0;
      case 0x20006610u:
      case 0x40006610u:
        if ( a1[20] != 1 )
        {
          if ( a1[20] == 3 )
          {
            KeySize = XboxCryptoGetKeySize();
            memmove(a1 + 22, a3 + 14, KeySize);
            return 1;
          }
          return 0;
        }
        if ( v6 )
        {
          if ( v7 )
            *a2 = 2 - (v8 != 0);
        }
        a1[24] = 512;
        a1[25] = *a3;
        *((_QWORD *)a1 + 14) = a1 + 34;
        v10 = (char *)a1 + ((dword_140097ED8 + 7) & 0xFFFFFFF8) + 136;
        *((_QWORD *)a1 + 15) = v10;
        *((_QWORD *)a1 + 16) = &v10[((_DWORD)Size + 7) & 0xFFFFFFF8];
        a1[26] = dword_140097F20;
        if ( *a3 > (unsigned int)Size )
          return 0;
        memmove(v10, a3 + 14, *a3);
        SymmetricKey = BCryptGenerateSymmetricKey(
                         qword_140097ED0,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         dword_140097ED8,
                         (PUCHAR)a3 + 56,
                         *a3,
                         0);
        return SymmetricKey >= 0;
    }
  }
  *((_QWORD *)a1 + 12) = a1 + 26;
  return BCryptGenerateSymmetricKey(
           qword_140097F00,
           (BCRYPT_KEY_HANDLE *)a1 + 11,
           (PUCHAR)a1 + 104,
           dword_140097F08,
           (PUCHAR)a3 + 56,
           *a3,
           0) >= 0;
}
