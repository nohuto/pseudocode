/*
 * XREFs of CmpCreateObjectTypes
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     ObCreateObjectType
 */

__int64 CmpCreateObjectTypes()
{
  _DWORD v1[7]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v2; // [rsp+3Ch] [rbp-Dh]
  int v3; // [rsp+44h] [rbp-5h]
  __int64 v4; // [rsp+48h] [rbp-1h]
  __int64 v5; // [rsp+50h] [rbp+7h]
  __int64 v6; // [rsp+58h] [rbp+Fh]
  __int64 (__fastcall *v7)(); // [rsp+60h] [rbp+17h]
  __int64 (__fastcall *v8)(); // [rsp+68h] [rbp+1Fh]
  __int64 (__fastcall *v9)(int, int, int, int, int, __int64, PVOID, __int64, __int64, __int64, __int64); // [rsp+70h] [rbp+27h]
  void *v10; // [rsp+78h] [rbp+2Fh]
  __int64 (__fastcall *v11)(int, int, int, int, __int64, char); // [rsp+80h] [rbp+37h]
  __int128 v12; // [rsp+88h] [rbp+3Fh]

  v2 = 983103LL;
  v1[6] = 983103;
  v4 = 112LL;
  v7 = CmpCloseKeyObject;
  v1[0] = 17629304;
  v8 = CmpDeleteKeyObject;
  v1[2] = 48;
  v9 = CmpParseKey;
  v1[3] = 131097;
  v10 = &CmpSecurityMethod;
  v1[4] = 131078;
  v11 = CmpQueryKeyName;
  v12 = 0LL;
  v1[5] = 131129;
  v3 = 1;
  v1[1] = 256;
  v5 = 0LL;
  v6 = 0LL;
  return ObCreateObjectType((const UNICODE_STRING *)&CmpKeyTypeNameString, v1, 0LL, &CmKeyObjectType);
}
