/*
 * XREFs of EtwpCovSampContextFastFindModule
 * Callers:
 *     EtwpCovSampContextGetModule
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCovSampContextFastFindModule(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r10d
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v9; // rax

  v3 = *(_DWORD *)(a1 + 1196);
  if ( v3 >= 0x20 )
  {
    v5 = -1LL << (v3 & 0x1F);
    v6 = v5 & *(_QWORD *)a2;
    v7 = *(_QWORD *)(a1 + 1200)
       + 8LL
       * (((v3 >> 5) - 1) & (37
                           * (37
                            * (37
                             * (37 * (37 * (37 * (37 * (unsigned __int8)v6 + BYTE1(v6)) + BYTE2(v6)) + BYTE3(v6))
                              + BYTE4(v6))
                             + BYTE5(v6))
                            + BYTE6(v6))
                           + HIBYTE(v6)
                           - 877075889));
    while ( 1 )
    {
      v7 = *(_QWORD *)v7;
      if ( (v7 & 1) != 0 )
      {
        break;
      }
      if ( v6 == (v5 & *(_QWORD *)(v7 + 8)) )
      {
        if ( !v7 )
        {
          return 0LL;
        }
        if ( *(_DWORD *)(v7 + 32) == *(_DWORD *)(a2 + 16)
          && *(_DWORD *)(v7 + 36) == *(_DWORD *)(a2 + 20)
          && *(_QWORD *)(v7 + 40) == *(_QWORD *)(a2 + 8)
          && *(_DWORD *)(v7 + 160) == *(_DWORD *)(a2 + 24) )
        {
          *(_DWORD *)(v7 + 136) = SharedUserData.TickCount.LowPart;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 64)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v9 = v7;
        }
        else
        {
          v9 = 0LL;
        }
        *a3 = v9;
        return v7;
      }
    }
  }
  return 0LL;
}
