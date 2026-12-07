/*
 * XREFs of PpmResetProfileSettings
 * Callers:
 *     PpmDisableProfile
 *     PpmRegisterProfiles
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmResetProfileSettings(__int64 a1)
{
  __int64 v1; // r9
  _OWORD *v2; // rdx
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int64 i; // rcx
  __int64 result; // rax

  v1 = 5LL;
  v2 = (_OWORD *)(a1 + 40);
  v4 = &unk_140F0C2A8;
  v5 = 5LL;
  do
  {
    *v2 = *v4;
    v2[1] = v4[1];
    v2[2] = v4[2];
    v2[3] = v4[3];
    v2[4] = v4[4];
    v2[5] = v4[5];
    v2[6] = v4[6];
    v6 = v4[7];
    v4 += 8;
    v2[7] = v6;
    v2 += 8;
    --v5;
  }
  while ( v5 );
  v7 = (_OWORD *)(a1 + 752);
  *v2 = *v4;
  v2[1] = v4[1];
  v2[2] = v4[2];
  v2[3] = v4[3];
  *((_QWORD *)v2 + 8) = *((_QWORD *)v4 + 8);
  v8 = &unk_140F0C570;
  do
  {
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v7[5] = v8[5];
    v7[6] = v8[6];
    v9 = v8[7];
    v8 += 8;
    v7[7] = v9;
    v7 += 8;
    --v1;
  }
  while ( v1 );
  *v7 = *v8;
  v7[1] = v8[1];
  v7[2] = v8[2];
  v7[3] = v8[3];
  *((_QWORD *)v7 + 8) = *((_QWORD *)v8 + 8);
  for ( i = 0LL; i != 3; ++i )
  {
    result = 2 * i;
    *(_OWORD *)(a1 + 8 * result + 40) = 0LL;
    *(_OWORD *)(a1 + 8 * result + 752) = 0LL;
  }
  return result;
}
