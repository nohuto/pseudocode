/*
 * XREFs of LdrpInitializeNlsInfo
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpFusionManifestCodePages
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 *     RtlpQueryNlsSystemCodePages
 */

__int64 __fastcall LdrpInitializeNlsInfo(__int64 a1)
{
  unsigned __int16 v2; // cx
  unsigned __int16 v3; // dx
  ULONG Value; // [rsp+30h] [rbp+8h] BYREF
  ULONG v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL) & 0x8000000) != 0 )
  {
    v3 = -535;
    *(_DWORD *)(a1 + 844) = -34996759;
    v2 = -535;
  }
  else
  {
    Value = 0;
    v6 = 0;
    if ( LdrpFusionManifestCodePages(&Value, &v6) || (int)RtlpQueryNlsSystemCodePages(&Value, &v6) >= 0 )
    {
      v2 = Value;
      v3 = v6;
    }
    else
    {
      v3 = -535;
      v2 = -535;
    }
    *(_WORD *)(a1 + 844) = v2;
    *(_WORD *)(a1 + 846) = v3;
  }
  RtlpInitCodePageTables(v2, v3);
  return RtlpInitUppercaseTables(*(_WORD *)(a1 + 848));
}
