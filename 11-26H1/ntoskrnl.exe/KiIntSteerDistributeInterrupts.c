/*
 * XREFs of KiIntSteerDistributeInterrupts
 * Callers:
 *     KeIntSteerPeriodic
 * Callees:
 *     KeGetPrcb
 *     KiIntSteerSetDestination
 */

__int64 KiIntSteerDistributeInterrupts()
{
  __int64 i; // rbx
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 j; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdx
  __int64 Prcb; // rax
  int v10; // edx
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  unsigned int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rax

  for ( i = KiIntTrackRootList; (__int64 *)i != &KiIntTrackRootList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 132) )
    {
      v1 = *(_QWORD *)(i + 160);
      v2 = *(_QWORD *)(i + 176);
      if ( v2 != v1 )
      {
        LOWORD(v5) = *(_WORD *)(i + 184);
        if ( (_WORD)v5 == *(_WORD *)(i + 168) )
        {
          v6 = v2 & ~v1;
        }
        else
        {
          v6 = *(_QWORD *)(i + 176);
        }
        while ( 1 )
        {
          v7 = (unsigned __int16)v5 + 1;
          while ( !v6 )
          {
            v5 = (unsigned __int16)(v5 + 1);
            if ( (unsigned int)v5 >= v7 )
            {
              goto LABEL_4;
            }
            v6 = *(_QWORD *)(8 * v5 + 8);
          }
          _BitScanForward64(&v8, v6);
          v6 &= ~(1LL << v8);
          Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v5 + (unsigned int)(unsigned __int8)v8));
          v10 = *(_DWORD *)(Prcb + 11800);
          *(_DWORD *)(Prcb + 11800) = v10 + 1;
          if ( !v10 )
          {
            _interlockedbittestandreset64(
              (volatile signed __int32 *)(*(_QWORD *)(Prcb + 192) + 112LL),
              *(unsigned __int8 *)(Prcb + 209));
          }
        }
      }
    }
LABEL_4:
    ;
  }
  for ( j = KiIntTrackRootList; (__int64 *)j != &KiIntTrackRootList; j = *(_QWORD *)j )
  {
    if ( *(_BYTE *)(j + 132) && *(_QWORD *)(j + 176) != *(_QWORD *)(j + 160) )
    {
      KiIntSteerSetDestination(j, j + 176);
      LOWORD(v11) = *(_WORD *)(j + 184);
      if ( *(_WORD *)(j + 168) == (_WORD)v11 )
      {
        v12 = *(_QWORD *)(j + 160) & ~*(_QWORD *)(j + 176);
      }
      else
      {
        v12 = *(_QWORD *)(j + 160);
      }
LABEL_18:
      v13 = (unsigned __int16)v11 + 1;
      while ( 1 )
      {
        if ( v12 )
        {
          _BitScanForward64(&v14, v12);
          v12 &= ~(1LL << v14);
          v15 = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v11 + (unsigned int)(unsigned __int8)v14));
          if ( (*(_DWORD *)(v15 + 11800))-- == 1 )
          {
            _interlockedbittestandset64(
              (volatile signed __int32 *)(*(_QWORD *)(v15 + 192) + 112LL),
              *(unsigned __int8 *)(v15 + 209));
          }
          goto LABEL_18;
        }
        v11 = (unsigned __int16)(v11 + 1);
        if ( (unsigned int)v11 >= v13 )
        {
          break;
        }
        v12 = *(_QWORD *)(8 * v11 + 8);
      }
      *(_WORD *)(j + 168) = *(_WORD *)(j + 184);
      *(_QWORD *)(j + 160) = *(_QWORD *)(j + 176);
    }
  }
  return 0LL;
}
