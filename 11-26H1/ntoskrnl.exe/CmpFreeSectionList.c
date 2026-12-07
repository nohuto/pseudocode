/*
 * XREFs of CmpFreeSectionList
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmpFreeSectionList(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rbp
  void *v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  void *v6; // rcx
  _QWORD *v7; // rsi
  _QWORD *v8; // r15
  void *v9; // rcx

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = (_QWORD *)*v1;
      if ( *((_BYTE *)v1 + 24) )
      {
        v3 = (void *)v1[1];
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 0);
        }
      }
      v4 = (_QWORD *)v1[2];
      if ( v4 )
      {
        do
        {
          v5 = (_QWORD *)*v4;
          if ( *((_BYTE *)v4 + 24) )
          {
            v6 = (void *)v4[1];
            if ( v6 )
            {
              ExFreePoolWithTag(v6, 0);
            }
          }
          v7 = (_QWORD *)v4[2];
          if ( v7 )
          {
            do
            {
              v8 = (_QWORD *)*v7;
              if ( *((_BYTE *)v7 + 16) )
              {
                v9 = (void *)v7[1];
                if ( v9 )
                {
                  ExFreePoolWithTag(v9, 0);
                }
              }
              ExFreePoolWithTag(v7, 0);
              v7 = v8;
            }
            while ( v8 );
          }
          ExFreePoolWithTag(v4, 0);
          v4 = v5;
        }
        while ( v5 );
      }
      ExFreePoolWithTag(v1, 0);
      v1 = v2;
    }
    while ( v2 );
  }
}
