/*
 * XREFs of KiQueryDpcRuntimeHistory
 * Callers:
 *     KiTryLocalThreadSchedule
 * Callees:
 *     <none>
 */

char __fastcall KiQueryDpcRuntimeHistory(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r10
  unsigned int v5; // r11d
  char v6; // cl
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  char result; // al

  v3 = *(_QWORD *)(a1 + 14480);
  if ( v3 )
  {
    v5 = *(_DWORD *)(v3 + 4);
    if ( v5 >= 0x20 )
    {
      v6 = v5 & 0x1F;
      v7 = a2 & (-1LL << (v5 & 0x1F));
      v8 = *(_QWORD *)(v3 + 8)
         + 8
         * ((37
           * (37
            * (37
             * (37
              * (37
               * (37
                * (37 * (unsigned __int8)(a2 & (-1 << v6)) + (unsigned __int8)((unsigned __int16)(a2 & (-1 << v6)) >> 8))
                + (unsigned __int8)(((unsigned int)a2 & (-1 << v6)) >> 16))
               + (((unsigned int)a2 & (-1 << v6)) >> 24))
              + BYTE4(v7))
             + BYTE5(v7))
            + BYTE6(v7))
           + HIBYTE(v7)
           - 877075889) & ((v5 >> 5) - 1));
      while ( 1 )
      {
        v8 = *(_QWORD *)v8;
        if ( (v8 & 1) != 0 )
        {
          break;
        }
        if ( v7 == ((-1LL << (v5 & 0x1F)) & *(_QWORD *)(v8 + 8)) )
        {
          if ( !v8 )
          {
            return 0;
          }
          v9 = *(_QWORD *)(v8 + 16);
          result = 1;
          *a3 = v9;
          return result;
        }
      }
    }
  }
  return 0;
}
