/*
 * XREFs of IppTraceSortedAddressPairs @ 0x1400D9CA8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1400DAA00 (IppCompareSortAddressInfo.c)
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer @ 0x1400DAD80 (McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppTraceSortedAddressPairs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 result; // rax
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 v10; // rbx
  const char *v11; // r15
  __int64 v12; // rax
  _WORD *v13; // r11
  __int64 v14; // rax
  _WORD *v15; // r10
  __int64 v16; // [rsp+28h] [rbp-C0h]
  __int64 v17; // [rsp+38h] [rbp-B0h]
  int v18; // [rsp+70h] [rbp-78h] BYREF
  __int64 v19; // [rsp+78h] [rbp-70h]
  __int64 v20; // [rsp+80h] [rbp-68h]
  _WORD v21[16]; // [rsp+88h] [rbp-60h] BYREF

  v20 = a2;
  memset(v21, 0, 28);
  v21[0] = 23;
  result = 0LL;
  v19 = a1;
  v18 = 0;
  if ( a5 != 1 )
  {
    v8 = a3 + 8;
    do
    {
      v9 = (unsigned int)(result + 1);
      v10 = (unsigned int)result;
      IppCompareSortAddressInfo(v8 + 44LL * (unsigned int)result, v8 + 44 * v9, &v18);
      if ( (byte_140236825 & 0x20) != 0 )
      {
        v11 = "D";
        if ( (v18 & 0xF00) != 0 )
          v11 = "S";
        v12 = *(unsigned int *)(a4 + 8 * v9);
        if ( (_DWORD)v12 == -1 )
          v13 = v21;
        else
          v13 = (_WORD *)(v19 + 28 * v12);
        v14 = *(unsigned int *)(a4 + 8 * v10);
        if ( (_DWORD)v14 == -1 )
          v15 = v21;
        else
          v15 = (_WORD *)(v19 + 28 * v14);
        v17 = v20 + 28LL * *(unsigned int *)(a4 + 8 * v9 + 4);
        v16 = v20 + 28LL * *(unsigned int *)(a4 + 8 * v10 + 4);
        McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
          v16,
          v17,
          (unsigned __int8)v18 >> 4,
          v18 & 0xF,
          (__int64)v15,
          v16,
          (__int64)v13,
          v17,
          a6,
          (__int64)v11,
          (unsigned __int8)v18 >> 4,
          v18 & 0xF,
          v18);
      }
      result = (unsigned int)v9;
    }
    while ( (unsigned int)v9 < a5 - 1 );
  }
  return result;
}
