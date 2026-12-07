/*
 * XREFs of MincryptIsTimestampBeforeRevocation
 * Callers:
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     I_MinCryptIsCertificateHashRevokedV2
 *     I_MinCryptIsTimestampSignerTrusted
 */

__int64 __fastcall MincryptIsTimestampBeforeRevocation(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v6; // r14d
  int v7; // esi
  bool v8; // bl
  unsigned int v9; // r12d
  int v10; // r15d
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  bool v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+90h] [rbp+50h]
  unsigned int v15; // [rsp+98h] [rbp+58h] BYREF

  v14 = a3;
  v12 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v13 = 0;
  v6 = -1073740285;
  v15 = 0;
  if ( !*(_DWORD *)(v4 + 48) )
  {
    return v6;
  }
  v7 = 0;
  v8 = 1;
  v9 = 0;
  do
  {
    if ( !I_MinCryptIsCertificateHashRevokedV2(
            *(_DWORD *)(120LL * v9 + *(_QWORD *)(v4 + 40)),
            (const void *)(120LL * v9 + *(_QWORD *)(v4 + 40) + 8LL),
            *(_DWORD *)(120LL * v9 + *(_QWORD *)(v4 + 40) + 4),
            &v12,
            &v13,
            (int *)&v15) )
    {
      goto LABEL_16;
    }
    v10 = v7++;
    if ( *a2 )
    {
      if ( *a2 < v12 )
      {
        if ( v15 && I_MinCryptIsTimestampSignerTrusted(v15, *(_QWORD *)(v14 + 16)) )
        {
          v7 = v10;
          v6 = 0;
          goto LABEL_16;
        }
        *(_DWORD *)(a1 + 8) |= 0x2000000u;
      }
      else
      {
        *(_DWORD *)(a1 + 8) |= 0x1000000u;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
    }
    v8 = v8 && v13;
LABEL_16:
    v4 = *(_QWORD *)(a1 + 16);
    ++v9;
  }
  while ( v9 < *(_DWORD *)(v4 + 48) );
  if ( v7 )
  {
    v6 = -1073740285;
    if ( v8 )
    {
      *(_DWORD *)(a1 + 8) |= 0x800000u;
    }
  }
  return v6;
}
