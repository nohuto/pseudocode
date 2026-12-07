/*
 * XREFs of KiBuildShareCountListForSubNodeByAffinity
 * Callers:
 *     KiCompleteKernelInit
 *     KiConfigureSubNodeShareCounts
 * Callees:
 *     memset_0
 */

unsigned __int8 __fastcall KiBuildShareCountListForSubNodeByAffinity(
        void *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v6; // ebp
  unsigned __int8 result; // al
  unsigned __int8 i; // r10
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r9

  v6 = a2;
  result = (unsigned __int8)memset_0(a1, 0, 0x40uLL);
  for ( i = 0; i < 0x40u; ++i )
  {
    if ( _bittest64(&a4, i) )
    {
      v11 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v6 + (unsigned int)i)];
      v12 = *(unsigned __int8 *)(v11 + 208);
      if ( a5 )
      {
        if ( a5 == 1 )
        {
          v13 = *(_QWORD *)(v11 + 36640);
        }
        else
        {
          switch ( a5 )
          {
            case 2:
              v15 = 40912LL;
              v16 = 40920LL;
              break;
            case 3:
              v15 = 40320LL;
              v16 = 40328LL;
              break;
            case 4:
              v15 = 36048LL;
              v16 = 36056LL;
              break;
            case 5:
              v15 = 47424LL;
              v16 = 47432LL;
              break;
            default:
              __fastfail(5u);
          }
          if ( (unsigned __int16)v12 >= *(_WORD *)(v15 + v11) )
          {
            v13 = 0LL;
          }
          else
          {
            v13 = *(_QWORD *)(v16 + v11 + 8 * v12);
          }
        }
      }
      else
      {
        v13 = *(_QWORD *)(v11 + 200);
      }
      v14 = a3 & v13;
      for ( result = 0; result < 0x40u; ++result )
      {
        if ( _bittest64(&v14, result) )
        {
          ++*((_BYTE *)a1 + result);
        }
      }
    }
  }
  return result;
}
