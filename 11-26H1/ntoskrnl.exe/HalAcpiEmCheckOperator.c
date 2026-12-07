/*
 * XREFs of HalAcpiEmCheckOperator
 * Callers:
 *     HalMatchAcpiCreatorRevision
 *     HalMatchAcpiOemRevision
 *     HalMatchAcpiRevision
 * Callees:
 *     <none>
 */

__int64 __fastcall HalAcpiEmCheckOperator(unsigned __int8 *a1, unsigned int a2, unsigned int a3)
{
  int v5; // ecx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  unsigned int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // r8d

  v5 = *a1 - 61;
  if ( !v5 )
  {
    v5 = a1[1];
  }
  if ( !v5 )
  {
    return a2 == a3;
  }
  v6 = *a1 - 61;
  if ( *a1 == 61 )
  {
    v6 = a1[1] - 61;
    if ( a1[1] == 61 )
    {
      v6 = a1[2];
    }
  }
  if ( v6 )
  {
    v7 = *a1 - 33;
    if ( *a1 == 33 )
    {
      v7 = a1[1] - 61;
      if ( a1[1] == 61 )
      {
        v7 = a1[2];
      }
    }
    if ( !v7 )
    {
      return a2 != a3;
    }
    v8 = *a1 - 60;
    if ( *a1 == 60 )
    {
      v8 = a1[1] - 62;
      if ( a1[1] == 62 )
      {
        v8 = a1[2];
      }
    }
    if ( !v8 )
    {
      return a2 != a3;
    }
    v9 = *a1 - 61;
    if ( *a1 == 61 )
    {
      v9 = a1[1] - 33;
      if ( a1[1] == 33 )
      {
        v9 = a1[2];
      }
    }
    if ( v9 )
    {
      v10 = *a1 - 60;
      if ( *a1 == 60 )
      {
        v10 = a1[1];
      }
      if ( v10 )
      {
        v12 = *a1 - 60;
        if ( *a1 == 60 )
        {
          v12 = a1[1] - 61;
          if ( a1[1] == 61 )
          {
            v12 = a1[2];
          }
        }
        if ( !v12 )
        {
          return a2 <= a3;
        }
        v13 = *a1 - 61;
        if ( *a1 == 61 )
        {
          v13 = a1[1] - 60;
          if ( a1[1] == 60 )
          {
            v13 = a1[2];
          }
        }
        if ( v13 )
        {
          v14 = *a1 - 62;
          if ( *a1 == 62 )
          {
            v14 = a1[1];
          }
          if ( v14 )
          {
            v15 = *a1 - 62;
            if ( *a1 == 62 )
            {
              v15 = a1[1] - 61;
              if ( a1[1] == 61 )
              {
                v15 = a1[2];
              }
            }
            if ( !v15 )
            {
              return a2 >= a3;
            }
            v16 = *a1 - 61;
            if ( *a1 == 61 )
            {
              v16 = a1[1] - 62;
              if ( a1[1] == 62 )
              {
                v16 = a1[2];
              }
            }
            if ( v16 )
            {
              v11 = 0;
              v17 = *a1 - 42;
              if ( *a1 == 42 )
              {
                v17 = a1[1];
              }
              if ( !v17 )
              {
                return 1;
              }
            }
            else
            {
              return a2 >= a3;
            }
          }
          else
          {
            return a2 > a3;
          }
        }
        else
        {
          return a2 <= a3;
        }
      }
      else
      {
        return a2 < a3;
      }
    }
    else
    {
      return a2 != a3;
    }
  }
  else
  {
    return a2 == a3;
  }
  return v11;
}
