/*
 * XREFs of FlIfFindCompartment
 * Callers:
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfFindCompartment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-18h]

  LODWORD(v17) = 0;
  LODWORD(v14) = 4;
  LODWORD(v11) = 2;
  LODWORD(v8) = 16;
  result = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 11LL, a1, v8, v11, a2, v14, v17);
  if ( (int)result >= 0 )
  {
    LODWORD(v18) = 16;
    LODWORD(v15) = 16;
    LODWORD(v12) = 0;
    LODWORD(v9) = 4;
    result = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, a2, v9, v12, a3, v15, v18);
    if ( (int)result >= 0 )
    {
      LODWORD(v19) = 1620;
      LODWORD(v16) = 16;
      LODWORD(v13) = 0;
      LODWORD(v10) = 4;
      return NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, a2, v10, v13, a4, v16, v19);
    }
  }
  return result;
}
