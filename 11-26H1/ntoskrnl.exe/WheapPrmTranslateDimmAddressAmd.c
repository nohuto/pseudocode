/*
 * XREFs of WheapPrmTranslateDimmAddressAmd
 * Callers:
 *     WheaPrmTranslateDimmAddress
 * Callees:
 *     WheapPrmInvokeHandler
 */

__int64 __fastcall WheapPrmTranslateDimmAddressAmd(char *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+31h] [rbp-1Fh]
  char v8; // [rsp+39h] [rbp-17h]
  char v9; // [rsp+3Ah] [rbp-16h]
  char v10; // [rsp+3Bh] [rbp-15h]
  int v11; // [rsp+3Ch] [rbp-14h]
  __int16 v12; // [rsp+40h] [rbp-10h]
  char v13; // [rsp+42h] [rbp-Eh]
  char v14; // [rsp+43h] [rbp-Dh]
  __int64 *v15; // [rsp+44h] [rbp-Ch]
  __int64 v16; // [rsp+60h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF

  v6 = *a1;
  v7 = *(_QWORD *)(a1 + 1);
  v8 = a1[9];
  v9 = a1[10];
  v10 = a1[11];
  v11 = *((_DWORD *)a1 + 3);
  v12 = *((_WORD *)a1 + 8);
  v13 = a1[18];
  v14 = a1[19];
  v15 = &v17;
  v16 = 0LL;
  v17 = -1LL;
  result = WheapPrmInvokeHandler(&AMD_DRAM_TO_SPA_PRM_HANDLER_GUID, (__int64)&v6, 28LL, a4, (__int64)&v16);
  if ( (int)result >= 0 )
  {
    if ( v16 )
    {
      return 3221225659LL;
    }
    else
    {
      *a2 = v17;
    }
  }
  return result;
}
