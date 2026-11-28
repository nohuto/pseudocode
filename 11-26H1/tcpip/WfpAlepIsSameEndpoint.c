/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x140017B48
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x140016BA0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x1400172E0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x140017980 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 */

bool __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int16 v4; // dx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned __int8 v19; // cl
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8

  v2 = a2;
  v3 = a1;
  v4 = *(_WORD *)(a1 + 60);
  if ( v4 != *(_WORD *)(v2 + 60) )
    return 0;
  v5 = *(_DWORD *)(a1 + 40);
  if ( v5 != *(_DWORD *)(v2 + 40) || *(_DWORD *)(v3 + 64) != *(_DWORD *)(v2 + 64) )
    return 0;
  if ( v5 != 58 )
  {
    if ( v5 == 1 && v4 == 2 )
    {
      v6 = *(unsigned __int8 *)(v3 + 568);
      if ( *(_BYTE *)(v3 + 616) != *(_BYTE *)(v2 + 616) )
      {
        if ( *(_BYTE *)(v3 + 568) )
        {
          v13 = v6 - 8;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 3;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    v18 = v17 - 3;
                    if ( v18 )
                    {
                      if ( v18 != 1 )
                        return 0;
                      v12 = *(_BYTE *)(v2 + 568) == 17;
                    }
                    else
                    {
                      v12 = *(_BYTE *)(v2 + 568) == 18;
                    }
                  }
                  else
                  {
                    v12 = *(_BYTE *)(v2 + 568) == 13;
                  }
                }
                else
                {
                  v12 = *(_BYTE *)(v2 + 568) == 14;
                }
              }
              else
              {
                v12 = *(_BYTE *)(v2 + 568) == 9;
              }
            }
            else
            {
              v12 = *(_BYTE *)(v2 + 568) == 10;
            }
          }
          else
          {
            v12 = *(_BYTE *)(v2 + 568) == 0;
          }
        }
        else
        {
          v12 = *(_BYTE *)(v2 + 568) == 8;
        }
        goto LABEL_41;
      }
      goto LABEL_19;
    }
LABEL_40:
    v12 = *(_WORD *)(v3 + 62) == *(_WORD *)(v2 + 62);
    goto LABEL_41;
  }
  if ( v4 != 23 )
    goto LABEL_40;
  v6 = *(unsigned __int8 *)(v3 + 568);
  if ( *(_BYTE *)(v3 + 616) == *(_BYTE *)(v2 + 616) )
  {
LABEL_19:
    if ( (_BYTE)v6 != *(_BYTE *)(v2 + 568) )
      return 0;
    v12 = *(_BYTE *)(v3 + 569) == *(_BYTE *)(v2 + 569);
    goto LABEL_41;
  }
  v7 = v6 - 128;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 4;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
              v12 = *(_BYTE *)(v2 + 568) == 0x87;
              goto LABEL_41;
            }
            return 0;
          }
          v12 = *(_BYTE *)(v2 + 568) == 0x88;
        }
        else
        {
          v12 = *(_BYTE *)(v2 + 568) == 0x85;
        }
      }
      else
      {
        v12 = *(_BYTE *)(v2 + 568) == 0x86;
      }
    }
    else
    {
      v12 = *(_BYTE *)(v2 + 568) == 0x80;
    }
  }
  else
  {
    v12 = *(_BYTE *)(v2 + 568) == 0x81;
  }
LABEL_41:
  if ( !v12 )
    return 0;
  v19 = *(_BYTE *)(v2 + 492);
  if ( (v19 & *(_BYTE *)(v3 + 492)) != v19
    || (v19 & 6) != 0 && ((*(_DWORD *)(v3 + 48) & 0x1000000) != 0) != ((*(_DWORD *)(v2 + 48) & 0x1000000) != 0) )
  {
    return 0;
  }
  if ( *(_QWORD *)(v3 + 496) != *(_QWORD *)(v2 + 496) )
    return 0;
  if ( *(_BYTE *)(v3 + 493) != *(_BYTE *)(v2 + 493) )
    return 0;
  if ( *(_QWORD *)(v3 + 472) != *(_QWORD *)(v2 + 472) )
    return 0;
  if ( *(_BYTE *)(v3 + 492) == 1 )
  {
    v20 = *(_QWORD *)(v3 + 480);
    if ( v20 )
    {
      v21 = *(_QWORD *)(v2 + 480);
      if ( v21 )
      {
        if ( !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(v3 + 60), v20, v21, v2) )
          return 0;
      }
    }
  }
  v22 = *(_QWORD *)(v3 + 32);
  return !v22
      || (v23 = *(_QWORD *)(v2 + 32)) == 0
      || (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(v3 + 60), v22, v23, v2) != 0;
}
