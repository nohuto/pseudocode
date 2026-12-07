/*
 * XREFs of ?xxxAdjustPushStateForKL@@YAXPEAUtagTHREADINFO@@PEAEPEAUtagKL@@22@Z
 * Callers:
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     ?xxxAdjustPushState@@YAXPEAUtagTHREADINFO@@EEPEAUtagKL@@1@Z
 */

void __fastcall xxxAdjustPushStateForKL(
        struct tagTHREADINFO *a1,
        unsigned __int8 *a2,
        struct tagKL *a3,
        struct tagKL *a4,
        struct tagKL *a5)
{
  __int64 v5; // rax
  unsigned __int8 *v9; // rbx
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r9
  __int64 v12; // rdx
  char v13; // r10
  char v14; // r11
  __int64 v15; // r8

  v5 = *((_QWORD *)a3 + 6);
  if ( v5 )
  {
    if ( *((_QWORD *)a4 + 6) )
    {
      v9 = ***(unsigned __int8 ****)(v5 + 32);
      v10 = *v9;
      if ( *v9 )
      {
        v11 = *v9;
        do
        {
          v12 = (unsigned int)(1 << (v10 & 7));
          v13 = 0;
          v14 = 0;
          if ( ((unsigned __int8)v12 & a2[(unsigned __int64)v11 >> 3]) == 0 )
          {
            v15 = (unsigned int)v10 - 16;
            if ( v10 == 16 )
            {
              v13 = -96;
              v14 = -95;
            }
            else
            {
              v15 = (unsigned int)v10 - 17;
              if ( v10 == 17 )
              {
                v13 = -94;
                v14 = -93;
              }
              else if ( v10 == 18 )
              {
                v13 = -92;
                v14 = -91;
              }
            }
            LOBYTE(v15) = v14;
            LOBYTE(v12) = v13;
            xxxAdjustPushState(a1, v12, v15, a4, a5);
            a2[(unsigned __int64)*v9 >> 3] |= 1 << (*v9 & 7);
          }
          v9 += 2;
          v10 = *v9;
          v11 = *v9;
        }
        while ( *v9 );
      }
    }
  }
}
