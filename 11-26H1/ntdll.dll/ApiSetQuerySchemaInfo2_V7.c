/*
 * XREFs of ApiSetQuerySchemaInfo2_V7
 * Callers:
 *     ApiSetQuerySchemaInfo2
 * Callees:
 *     ApiSetpEvaluateContract
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetQuerySchemaInfo2_V7(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r10
  int v6; // r8d
  int v7; // r9d
  char v8; // cl
  __int16 v9; // ax
  int v10; // ecx
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-38h]

  *a3 = 240;
  v4 = a1;
  if ( *(_BYTE *)a1 != 7 || (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    if ( *(_DWORD *)a1 != 6 )
    {
      return 3221225485LL;
    }
    if ( *(_DWORD *)(a1 + 16) <= 8u )
    {
      return 3221225485LL;
    }
    v4 = a1 + 28;
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      return 3221225485LL;
    }
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *((_BYTE *)a2 + v5) );
  if ( v5 > 0xFFFF )
  {
    return 3221225485LL;
  }
  v6 = 10;
  v7 = 0;
  do
  {
    if ( !*((_BYTE *)a2 + v7) )
    {
      goto LABEL_19;
    }
    v8 = *((_BYTE *)a2 + v7) + 32;
    if ( (unsigned __int8)(*((_BYTE *)a2 + v7) - 65) > 0x19u )
    {
      v8 = *((_BYTE *)a2 + v7);
    }
    if ( aSchemaext[v7] != v8 )
    {
LABEL_19:
      v14 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      if ( ApiSetpGetContractKeyInfo(a2, v5, 0, (__int64)&v12) )
      {
        *a3 = ApiSetpEvaluateContract(v4, (__int64)&v12);
      }
      return 0LL;
    }
    ++v7;
    --v6;
  }
  while ( v6 > 0 );
  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !ApiSetpGetExtensionNameKeyInfo((PCWCH)a2, v5, 0, (__int64)&v12) )
  {
    return 3221225485LL;
  }
  v9 = ApiSetpSearchForSectionIndex_V7(v4, (unsigned int *)(v4 + 80), (__int64)&v12, (*(_BYTE *)(v4 + 89) & 2) != 0);
  v10 = 0;
  if ( v9 == -1 )
  {
    v10 = 241;
  }
  *a3 = v10;
  return 0LL;
}
