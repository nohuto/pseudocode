/*
 * XREFs of ?ParseIntArray@@YAJPEBGPEAII1@Z
 * Callers:
 *     ?ParseAndCompareBlockListCondition@@YAJPEBGII0W4_QAI_DRIVERVERSION@@PEAE@Z
 *     ?ParseAndCompareIntArrays@@YAJPEBGPEBIIPEAEPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseIntArray(const unsigned __int16 *a1, unsigned int *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // ebp
  __int64 v9; // r11
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  int v12; // r8d

  v4 = *a4;
  v5 = a3 - 1;
  v9 = 0LL;
  while ( 2 )
  {
    if ( (unsigned int)v9 >= a3 )
    {
      *a4 = v4;
      return 0LL;
    }
    else
    {
      v10 = 0;
      a2[v9] = 0;
      v11 = 0;
      while ( 1 )
      {
        v12 = a1[v4];
        if ( (unsigned __int16)(v12 - 48) > 9u )
        {
          break;
        }
        ++v10;
        v11 = v12 + 2 * (5 * v11 - 24);
        a2[v9] = v11;
        if ( v10 >= 5 )
        {
          WdLogSingleEntry1(3LL, (__int64)a1);
          WdLogGlobalForLineNumber = 132;
          return 3221225485LL;
        }
        ++v4;
      }
      if ( (unsigned int)v9 >= v5 )
      {
LABEL_10:
        v9 = (unsigned int)(v9 + 1);
        continue;
      }
      if ( v12 == 46 )
      {
        ++v4;
        goto LABEL_10;
      }
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 141;
      return 3221225485LL;
    }
  }
}
