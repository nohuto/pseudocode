/*
 * XREFs of WheapGetErrorSourceFunction
 * Callers:
 *     WheapAttemptArchitecturalErrorRecovery
 *     WheapCallErrorSourceCorrect
 *     WheapCallErrorSourceInitialize
 *     WheapCallErrorSourceUninitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall WheapGetErrorSourceFunction(__int64 a1, int a2, char a3)
{
  __int64 v3; // r10
  int v4; // r11d
  signed __int32 v5; // eax
  int v6; // r11d
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx
  char *v10; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  int v14; // edx

  v3 = 0LL;
  if ( a1 && *(_DWORD *)(a1 + 40) <= 0x12u )
  {
    v4 = *(_DWORD *)(a1 + 132);
    if ( a3 )
    {
LABEL_7:
      v6 = v4 & 0x40000000;
      if ( a2 )
      {
        v7 = a2 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v14 = v8 - 1;
            if ( v14 )
            {
              if ( v14 != 1 )
              {
                return v3;
              }
              if ( *(_DWORD *)(a1 + 40) == 16 )
              {
                return *(_QWORD *)(a1 + 184);
              }
              v9 = *(int *)(a1 + 40);
              v10 = (char *)&unk_140EEFA40;
              v11 = (char *)&unk_140EEF550;
            }
            else
            {
              v9 = *(int *)(a1 + 40);
              v10 = (char *)&unk_140EEFA38;
              v11 = (char *)&unk_140EEF548;
            }
          }
          else
          {
            v9 = *(int *)(a1 + 40);
            v10 = (char *)&unk_140EEFA30;
            v11 = (char *)&unk_140EEF540;
          }
        }
        else
        {
          if ( *(_DWORD *)(a1 + 40) == 16 )
          {
            return *(_QWORD *)(a1 + 176);
          }
          v9 = *(int *)(a1 + 40);
          v10 = (char *)&unk_140EEFA28;
          v11 = (char *)&unk_140EEF538;
        }
      }
      else
      {
        if ( *(_DWORD *)(a1 + 40) == 16 )
        {
          return *(_QWORD *)(a1 + 192);
        }
        v9 = *(int *)(a1 + 40);
        v10 = (char *)&unk_140EEFA20;
        v11 = (char *)&unk_140EEF530;
      }
      v12 = v9 << 6;
      if ( v6 )
      {
        v11 = v10;
      }
      return *(_QWORD *)&v11[v12];
    }
    else if ( *(_DWORD *)(a1 + 108) != 3 )
    {
      while ( 1 )
      {
        v5 = *(_DWORD *)(a1 + 92);
        if ( v5 < 0 )
        {
          break;
        }
        if ( v5 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 92), v5 + 1, v5) )
        {
          goto LABEL_7;
        }
      }
    }
  }
  return v3;
}
