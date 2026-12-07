/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     <none>
 * Callees:
 *     SleepstudyHelperGetBlockerGuid
 */

__int64 __fastcall SleepstudyHelper_GenerateGuid(int a1, __int64 a2, _OWORD *a3)
{
  int BlockerGuid; // edx
  int v7; // ecx
  int v8; // ecx
  __int128 v10; // [rsp+20h] [rbp-10h] BYREF

  if ( a3 )
  {
    BlockerGuid = 0;
    *a3 = 0LL;
    v10 = 0LL;
    if ( a1 )
    {
      v7 = a1 - 1;
      if ( v7 )
      {
        v8 = v7 - 4;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            *((_QWORD *)&v10 + 1) = a2;
            BYTE7(v10) = 2;
          }
          else
          {
            WORD2(v10) = WORD2(a2);
            LODWORD(v10) = a2;
            BYTE6(v10) = BYTE6(a2);
            BYTE7(v10) = HIBYTE(a2);
            DWORD2(v10) = 52428;
            HIDWORD(v10) = a1;
          }
        }
        else
        {
          *((_QWORD *)&v10 + 1) = a2;
          BYTE7(v10) = 1;
        }
      }
      else
      {
        BlockerGuid = SleepstudyHelperGetBlockerGuid(a2, &v10);
        if ( BlockerGuid < 0 )
        {
          return (unsigned int)BlockerGuid;
        }
      }
    }
    else
    {
      WORD2(v10) = WORD2(a2);
      BYTE6(v10) = BYTE6(a2);
      BYTE7(v10) = HIBYTE(a2);
      LODWORD(v10) = a2;
    }
    *a3 = v10;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)BlockerGuid;
}
