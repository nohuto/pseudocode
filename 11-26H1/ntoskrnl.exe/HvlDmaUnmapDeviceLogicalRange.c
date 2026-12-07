/*
 * XREFs of HvlDmaUnmapDeviceLogicalRange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaUnmapDeviceLogicalRange(int *a1, __int64 a2, unsigned __int64 *a3)
{
  int v5; // eax
  int v6; // edx
  unsigned int v7; // r14d
  unsigned __int64 v8; // rsi
  unsigned int v9; // edi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int64 v15[2]; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+50h] [rbp-58h]
  int v17; // [rsp+54h] [rbp-54h]
  __int64 v18; // [rsp+58h] [rbp-50h]

  if ( *((_BYTE *)a1 + 4) )
  {
    return 3221225659LL;
  }
  v5 = *a1;
  v6 = 0;
  LODWORD(v14) = 65716;
  v7 = 0;
  v8 = 0LL;
  v15[1] = 0LL;
  v9 = 4095;
  v16 = 0;
  v15[0] = -1LL;
  v17 = v5;
  do
  {
    v10 = *a3;
    if ( !*a3 )
    {
      break;
    }
    v18 = a2;
    if ( v9 > v10 )
    {
      v9 = v10;
    }
    v7 = v9 & 0xFFF | v7 & 0xFFFFF000;
    HIDWORD(v14) = v7;
    v11 = HvcallFastExtended(v14, v15, 0x20u, 0LL, 0);
    v12 = HIDWORD(v11) & 0xFFF;
    *a3 -= v12;
    v8 += v12;
    a2 += (unsigned __int16)(WORD2(v11) & 0xFFF) << 12;
    v6 = HvlpHvToNtStatus(v11);
  }
  while ( v6 >= 0 );
  *a3 = v8;
  return (unsigned int)v6;
}
