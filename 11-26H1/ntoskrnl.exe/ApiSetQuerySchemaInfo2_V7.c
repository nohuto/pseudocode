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
  bool v3; // zf
  __int64 v5; // rbx
  unsigned __int64 v6; // r10
  int v7; // r8d
  int v8; // r9d
  char v9; // di
  char v10; // cl
  __int16 v11; // ax
  int v12; // ecx
  __int128 v14; // [rsp+20h] [rbp-68h] BYREF
  __int128 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+40h] [rbp-48h]

  v3 = *(_BYTE *)a1 == 7;
  *a3 = 240;
  v5 = a1;
  if ( !v3 || (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    if ( *(_DWORD *)a1 != 6 )
    {
      return 3221225485LL;
    }
    if ( *(_DWORD *)(a1 + 16) <= 8u )
    {
      return 3221225485LL;
    }
    v5 = a1 + 28;
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      return 3221225485LL;
    }
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_BYTE *)a2 + v6) );
  if ( v6 > 0xFFFF )
  {
    return 3221225485LL;
  }
  v7 = 10;
  v8 = 0;
  do
  {
    v9 = *((_BYTE *)a2 + v8);
    if ( !v9 )
    {
      goto LABEL_19;
    }
    v10 = v9 + 32;
    if ( (unsigned __int8)(v9 - 65) > 0x19u )
    {
      v10 = *((_BYTE *)a2 + v8);
    }
    if ( aSchemaext[v8] != v10 )
    {
LABEL_19:
      v16 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      if ( ApiSetpGetContractKeyInfo(a2, v6, 0, (__int64)&v14) )
      {
        *a3 = ApiSetpEvaluateContract(v5, (__int64)&v14);
      }
      return 0LL;
    }
    ++v8;
    --v7;
  }
  while ( v7 > 0 );
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !ApiSetpGetExtensionNameKeyInfo((wchar_t *)a2, v6, 0, (__int64)&v14, 0LL) )
  {
    return 3221225485LL;
  }
  v11 = ApiSetpSearchForSectionIndex_V7(v5, (unsigned int *)(v5 + 80), (__int64)&v14, (*(_BYTE *)(v5 + 89) & 2) != 0);
  v12 = 0;
  if ( v11 == -1 )
  {
    v12 = 241;
  }
  *a3 = v12;
  return 0LL;
}
