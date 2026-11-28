/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800307D4
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x180030790 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800309A4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180030A28 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180030A50 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180030AB4 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180030BA4 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  bool v2; // cc
  NTSTATUS v3; // eax
  int v4; // r14d
  int started; // eax
  Common::CryptoProvider *v6; // rbx
  unsigned int v7; // r15d
  char *v8; // r13
  unsigned int v9; // r12d
  unsigned int v10; // esi
  NTSTATUS v11; // eax
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-41h] BYREF
  void *Src; // [rsp+70h] [rbp-39h]
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  PSID *Sid; // [rsp+88h] [rbp-21h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority0; // [rsp+A8h] [rbp-1h] BYREF
  ULONG SubAuthority1[2]; // [rsp+ACh] [rbp+3h]
  ULONG SubAuthority3[2]; // [rsp+B4h] [rbp+Bh]
  ULONG SubAuthority5[2]; // [rsp+BCh] [rbp+13h]
  ULONG SubAuthority7; // [rsp+C4h] [rbp+1Bh]

  v2 = *(_DWORD *)a1 <= 0xFFFFu;
  Sid = a2;
  if ( !v2 )
    return -2147024809;
  RtlInitUnicodeString(&DestinationString, a1[1]);
  v3 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  v4 = 0;
  if ( v3 >= 0 )
  {
    Src = UniDest.Buffer;
    Length = UniDest.Length;
    P = 0LL;
    started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
    v6 = (Common::CryptoProvider *)P;
    if ( started >= 0 )
    {
      started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
      if ( started >= 0 )
      {
        started = Common::CryptoProvider::DigestData(v6, (const struct Common::COMMON_BYTES *)&Length);
        if ( started >= 0 )
        {
          started = Common::CryptoProvider::GetDigest(v6, (struct Common::COMMON_BYTES *)&Length);
          if ( started >= 0 )
          {
            v7 = Length;
            v8 = (char *)Src;
            v9 = 1;
            SubAuthority0 = 2;
            if ( Length >= 0x1C )
              v7 = 28;
            *(_QWORD *)SubAuthority1 = 0LL;
            *(_QWORD *)SubAuthority3 = 0LL;
            *(_QWORD *)SubAuthority5 = 0LL;
            SubAuthority7 = 0;
            do
            {
              if ( !v7 )
                break;
              v10 = v7;
              if ( v7 > 4 )
                v10 = 4;
              memcpy_0(&SubAuthority1[v9 - 1], v8, v10);
              v8 += v10;
              v7 -= v10;
              ++v9;
            }
            while ( v9 < 8 );
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            v11 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    v9,
                    SubAuthority0,
                    SubAuthority1[0],
                    SubAuthority1[1],
                    SubAuthority3[0],
                    SubAuthority3[1],
                    SubAuthority5[0],
                    SubAuthority5[1],
                    SubAuthority7,
                    Sid);
            v6 = (Common::CryptoProvider *)P;
            if ( v11 >= 0 )
              goto LABEL_15;
            started = v11 | 0x10000000;
          }
        }
      }
    }
    v4 = started;
LABEL_15:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v6);
    RtlFreeUnicodeString(&UniDest);
    return v4;
  }
  return v3 | 0x10000000;
}
