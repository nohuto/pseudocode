/*
 * XREFs of CitLastInputUpdate
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 */

void __fastcall CitLastInputUpdate(int a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v4 = a1 - 1;
  if ( v4 )
  {
    a3 = 2LL;
    v5 = v4 - 2;
    if ( v5 )
    {
      v7 = v5 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 6;
          if ( v9 )
          {
            v10 = v9 - 2;
            if ( v10 )
            {
              if ( v10 == 4 )
              {
                if ( (a4 & 8) != 0 )
                {
                  v6 = 0x4000LL;
                }
                else
                {
                  v6 = 256LL;
                }
              }
              else
              {
                v6 = 0LL;
              }
            }
            else if ( (a4 & 8) != 0 )
            {
              v6 = 0x2000LL;
            }
            else if ( a4 >= 0 )
            {
              v6 = 8LL;
            }
            else
            {
              v6 = 0x8000LL;
            }
          }
          else if ( (a4 & 8) != 0 )
          {
            v6 = 4096LL;
          }
          else
          {
            v6 = 4LL;
          }
        }
        else
        {
          v6 = 32LL;
        }
      }
      else
      {
        v6 = 16LL;
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      v6 = 2048LL;
    }
    else
    {
      v6 = 2LL;
    }
  }
  else if ( (a4 & 0x40) != 0 )
  {
    v6 = 512LL;
  }
  else
  {
    v6 = 1024LL;
    if ( (a4 & 8) == 0 )
    {
      v6 = 1LL;
    }
  }
  CitpLastInputUpdate(v6, a2, a3);
}
