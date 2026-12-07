/*
 * XREFs of PopEtProcessSnapshotFind
 * Callers:
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall PopEtProcessSnapshotFind(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // r11
  unsigned int v4; // r10d
  char v5; // cl
  __int64 v6; // rbx
  __int64 v7; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(v1 + 68);
  if ( v4 >= 0x20 )
  {
    v5 = v4 & 0x1F;
    v6 = v3 & (-1LL << (v4 & 0x1F));
    v7 = *(_QWORD *)(v1 + 72)
       + 8LL
       * (((v4 >> 5) - 1) & (37
                           * (37
                            * (37
                             * (37
                              * (37
                               * (37
                                * (37 * (unsigned __int8)(v3 & (-1 << v5))
                                 + (unsigned __int8)((unsigned __int16)(v3 & (-1 << v5)) >> 8))
                                + (unsigned __int8)(((unsigned int)v3 & (-1 << v5)) >> 16))
                               + (((unsigned int)v3 & (-1 << v5)) >> 24))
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
      if ( v6 == ((-1LL << (v4 & 0x1F)) & *(_QWORD *)(v7 + 8)) )
      {
        if ( !v7 )
        {
          break;
        }
        return v7;
      }
    }
  }
  v7 = 0LL;
  if ( (*(_DWORD *)(v1 + 644) & 1) == 0 && *(_DWORD *)a1 != 1 && *(_DWORD *)(*(_QWORD *)(v3 + 1640) + 476LL) > 1u )
  {
    ++*(_DWORD *)(v1 + 616);
  }
  return v7;
}
