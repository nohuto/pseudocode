/*
 * XREFs of FlpPCFCheckPersistentConfig
 * Callers:
 *     Fl48Start
 *     Fl68Start
 * Callees:
 *     <none>
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+50h] [rbp-18h]
  char v7; // [rsp+70h] [rbp+8h] BYREF
  char v8; // [rsp+71h] [rbp+9h]

  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( TcpipIsServerSKU )
    {
      *(_QWORD *)(a1 + 624) = 0LL;
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 568);
      LODWORD(v6) = 0;
      LODWORD(v5) = 0;
      v7 = *(_BYTE *)(a1 + 640);
      v8 = *(_BYTE *)(a1 + 641);
      LODWORD(v4) = 2;
      LODWORD(v3) = 0;
      if ( (int)NsiGetAllParameters(0LL, v2, 0LL, 0LL, v3, (__int64)&v7, v4, 0LL, v5, 0LL, v6) >= 0 )
      {
        *(_BYTE *)(a1 + 640) = v7;
        *(_BYTE *)(a1 + 641) = v8;
      }
    }
  }
}
