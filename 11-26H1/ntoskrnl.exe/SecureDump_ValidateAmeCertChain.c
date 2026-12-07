/*
 * XREFs of SecureDump_ValidateAmeCertChain
 * Callers:
 *     SecureDump_LoadCertAndProvisionKey
 * Callees:
 *     MinCrypK_HashMemory
 *     MincrypK_ParseCertificateChainWithPolicy
 *     MincryptFreePolicyInfo
 *     MincryptGetLeafKeyFromPolicy
 *     MincryptGetRootKeyFromPolicy
 *     RtlCompareMemory
 *     SecureDump_ConvertToRsaBlob
 */

__int64 __fastcall SecureDump_ValidateAmeCertChain(_BYTE *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  __int64 LeafKeyFromPolicy; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int128 v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+90h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v6 = MincrypK_ParseCertificateChainWithPolicy(a1, a2, (LARGE_INTEGER *)&v17, a4);
          if ( v6 >= 0 )
          {
            if ( !(_DWORD)v17 )
            {
              goto LABEL_26;
            }
            if ( !(_QWORD)v18 )
            {
              goto LABEL_26;
            }
            if ( (DWORD2(v17) & 0xFFFF0000) != 0 )
            {
              goto LABEL_26;
            }
            MincryptGetRootKeyFromPolicy((__int64)&v17);
            LeafKeyFromPolicy = MincryptGetLeafKeyFromPolicy((__int64)&v17);
            v10 = LeafKeyFromPolicy;
            if ( !v9 || !LeafKeyFromPolicy || *(_DWORD *)(v8 + 48) != 3 || *(_DWORD *)(v8 + 16) != 3 )
            {
              goto LABEL_26;
            }
            if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < (__int64)v19
              || *(__int64 *)&SharedUserData.SystemTime.LowPart > *((__int64 *)&v19 + 1) )
            {
              v6 = -1073740283;
              goto LABEL_27;
            }
            if ( *(_DWORD *)v9 != 8
              || RtlCompareMemory(*(const void **)(v9 + 8), &rgbMicrosoftAzureAmeRoot0_PubKeyInfo, 8uLL) != 8
              || (v11 = *(_QWORD *)(v18 + 40), *(_WORD *)(v11 + 80) != 8)
              || RtlCompareMemory(*(const void **)(v11 + 72), "deadbeef", 8uLL) != 8 )
            {
LABEL_26:
              v6 = -1073740760;
              goto LABEL_27;
            }
            v15[1] = 0;
            v20 = 0;
            v13 = *(_QWORD *)(v18 + 40);
            v16 = *(_QWORD *)(v13 + 112);
            v15[0] = *(_DWORD *)(v13 + 104);
            v6 = MinCrypK_HashMemory(v13, v12, (__int64)v15, (_OWORD *)(a4 + 5), &v20);
            if ( v6 >= 0 )
            {
              *(_BYTE *)(a4 + 4) = v20;
              *(_DWORD *)a4 = 32772;
              v6 = SecureDump_ConvertToRsaBlob(v10, a3);
            }
          }
        }
        else
        {
          v6 = -1073741582;
        }
      }
      else
      {
        v6 = -1073741583;
      }
    }
    else
    {
      v6 = -1073741584;
    }
  }
  else
  {
    v6 = -1073741585;
  }
LABEL_27:
  MincryptFreePolicyInfo((__int64)&v17);
  return (unsigned int)v6;
}
