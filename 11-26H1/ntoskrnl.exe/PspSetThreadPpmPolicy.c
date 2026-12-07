/*
 * XREFs of PspSetThreadPpmPolicy
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KeSetThreadPpmPolicy
 */

void __fastcall PspSetThreadPpmPolicy(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  char v5; // dl

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 != 5 )
          {
            return;
          }
          v5 = 4;
        }
        else
        {
          v5 = 3;
        }
      }
      else
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  KeSetThreadPpmPolicy(a1, v5);
}
