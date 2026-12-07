/*
 * XREFs of ArbOverrideConflict
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetFirstRange
 *     RtlGetNextRange
 */

char __fastcall ArbOverrideConflict(__int64 a1, __int64 a2)
{
  char v3; // di
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  bool v6; // cf
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  memset(v8, 0, 32);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v3 = 0;
    RtlGetFirstRange(*(__int64 **)(a1 + 48), (__int64)v8, &v9);
    while ( 1 )
    {
      if ( !v9 )
      {
        return v3;
      }
      v4 = *(_QWORD *)(a2 + 16);
      v5 = *v9;
      v6 = v4 < *v9;
      if ( v4 > *v9 )
      {
        if ( v9[1] < v4 )
        {
          goto LABEL_13;
        }
        v6 = v4 < v5;
      }
      if ( (!v6 || *(_QWORD *)(a2 + 24) >= v5) && ((_BYTE)v9[4] & *(_BYTE *)(a2 + 67)) == 0 )
      {
        if ( v9[3] != *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) || (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0 )
        {
          return 0;
        }
        v3 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
        *(_QWORD *)a2 = v4;
      }
LABEL_13:
      RtlGetNextRange(v8, (__int64 *)&v9, 1);
    }
  }
  return 0;
}
