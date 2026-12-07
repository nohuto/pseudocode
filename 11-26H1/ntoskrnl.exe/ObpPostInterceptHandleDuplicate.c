/*
 * XREFs of ObpPostInterceptHandleDuplicate
 * Callers:
 *     ObDuplicateObject
 * Callees:
 *     ObpCallPostOperationCallbacks
 */

__int64 __fastcall ObpPostInterceptHandleDuplicate(__int64 a1, char a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int8 v6; // dl
  _DWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+44h] [rbp-14h]
  int *v14; // [rsp+48h] [rbp-10h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v13 = 0;
  v14 = &v15;
  v6 = ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8);
  v8[1] = a2 & 1;
  v8[0] = 2;
  v9 = a1;
  v12 = a3;
  v10 = ObTypeIndexTable[v6];
  v15 = a4;
  ObpCallPostOperationCallbacks((__int64)v8, a5);
  return 0LL;
}
