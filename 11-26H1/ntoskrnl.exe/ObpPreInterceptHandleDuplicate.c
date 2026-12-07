/*
 * XREFs of ObpPreInterceptHandleDuplicate
 * Callers:
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 * Callees:
 *     ObpCallPreOperationCallbacks
 */

__int64 __fastcall ObpPreInterceptHandleDuplicate(__int64 a1, char a2, int *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v6; // esi
  unsigned __int8 v9; // r9
  __int64 v12; // rcx
  int v13; // ebx
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h]
  __int128 *v19; // [rsp+58h] [rbp-8h]

  v6 = *a3;
  v19 = 0LL;
  v16 = 0LL;
  v9 = ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8);
  v17 = 0LL;
  v15 = 0LL;
  v12 = ObTypeIndexTable[v9];
  v18 = 0LL;
  v13 = *(_DWORD *)(v12 + 96);
  v19 = &v15;
  LODWORD(v17) = 2;
  DWORD1(v17) = a2 & 1;
  v16 = a5;
  *((_QWORD *)&v17 + 1) = a1;
  v18 = (unsigned __int64)v12;
  DWORD1(v15) = v6;
  LODWORD(v15) = v6;
  *((_QWORD *)&v15 + 1) = a4;
  result = ObpCallPreOperationCallbacks(v12, (__int64)&v17, a6);
  if ( (int)result >= 0 && !a2 )
  {
    *a3 &= v15 | v6 & v13;
  }
  return result;
}
