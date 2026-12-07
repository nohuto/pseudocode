/*
 * XREFs of ApiSetpSearchForSectionIndex_V7
 * Callers:
 *     ApiSetpResolveHost
 * Callees:
 *     ApiSetpFindHashtableIndexAndVerify_V7
 *     ApiSetpGetSearchKeyHash
 */

__int64 __fastcall ApiSetpSearchForSectionIndex_V7(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v6; // r8
  char v7; // r14
  char v8; // al
  char v9; // dl
  char v12; // r14
  char v13; // di
  char v14; // si
  unsigned int SearchKeyHash; // r12d
  int v16; // eax
  bool v17; // zf
  __int64 result; // rax
  unsigned __int16 v19; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(_BYTE *)(a1 + 2) & 0x10;
  v7 = *(_BYTE *)(a2 + 9);
  v8 = *(_BYTE *)(a1 + 2) & 8;
  v9 = v7 & 2;
  v12 = v7 & 4;
  v13 = v6 != 0;
  v14 = v8 != 0;
  if ( v12 )
  {
    SearchKeyHash = (unsigned __int8)ApiSetpGetSearchKeyHash(a3, v9 != 0, v8 != 0, v6 != 0, *(_BYTE *)(a2 + 10));
  }
  else
  {
    SearchKeyHash = ApiSetpGetSearchKeyHash(a3, v9 != 0, v8 != 0, v6 != 0, *(_BYTE *)(a2 + 10));
  }
  if ( v12 )
  {
    v16 = (unsigned __int8)ApiSetpGetSearchKeyHash(a3, a4, v14, v13, *(_BYTE *)(a2 + 11));
  }
  else
  {
    v16 = ApiSetpGetSearchKeyHash(a3, a4, v14, v13, *(_BYTE *)(a2 + 11));
  }
  v19 = 0;
  v17 = ApiSetpFindHashtableIndexAndVerify_V7(a1, (unsigned int *)a2, SearchKeyHash, v16, (__int16 *)&v19) == 0;
  result = v19;
  if ( v17 )
  {
    return 0xFFFFLL;
  }
  return result;
}
