/*
 * XREFs of HdlspSetBlueScreenInformation
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     strcpy_s
 */

__int64 __fastcall HdlspSetBlueScreenInformation(unsigned int *a1, __int64 a2)
{
  PKSPIN_LOCK v2; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // r11
  KSPIN_LOCK v7; // rcx
  unsigned int v8; // ebx
  PVOID *v9; // rdi
  unsigned __int8 *v10; // rax
  int v11; // r9d
  int v12; // edx
  __int64 v13; // r14
  char *v14; // r13
  __int64 v15; // rbp
  char *Pool2; // rax
  char *v17; // rsi
  PKSPIN_LOCK v18; // rax
  unsigned __int8 *v19; // rcx
  KSPIN_LOCK v20; // rax
  PVOID *v21; // rdi
  char *v22; // rax
  char *v23; // rax
  PKSPIN_LOCK v24; // rcx

  v2 = HeadlessGlobals;
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    return 3221225473LL;
  }
  if ( a1 )
  {
    v5 = *a1;
    if ( (unsigned int)v5 >= 2 )
    {
      v6 = (unsigned int)v5;
      if ( v5 < a2 - 8 && !*((_BYTE *)a1 + (unsigned int)(v5 - 1) + 4) && !*((_BYTE *)a1 + a2 - 4) )
      {
        v7 = HeadlessGlobals[5];
        v8 = 0;
        v9 = (PVOID *)v7;
        if ( v7 )
        {
          do
          {
            v10 = (unsigned __int8 *)*v9;
            do
            {
              v11 = v10[(char *)(a1 + 1) - (_BYTE *)*v9];
              v12 = *v10 - v11;
              if ( v12 )
              {
                break;
              }
              ++v10;
            }
            while ( v11 );
            if ( !v12 )
            {
              break;
            }
            v7 = (KSPIN_LOCK)v9;
            v9 = (PVOID *)v9[2];
          }
          while ( v9 );
        }
        v13 = -1LL;
        v14 = (char *)a1 + v6;
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( v14[v15 + 4] );
        if ( v9 )
        {
          if ( !v15 )
          {
            v20 = (KSPIN_LOCK)v9[2];
            *(_QWORD *)(v7 + 16) = v20;
            if ( (PVOID *)v2[5] == v9 )
            {
              v2[5] = v20;
            }
            if ( (v2[6] & 2) != 0 )
            {
              return v8;
            }
            ExFreePoolWithTag(v9[1], 0);
            ExFreePoolWithTag(*v9, 0);
            v19 = (unsigned __int8 *)v9;
            goto LABEL_25;
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15 + 1, 'sldH');
          v17 = Pool2;
          if ( Pool2 )
          {
            strcpy_s(Pool2, v15 + 1, v14 + 4);
            v18 = HeadlessGlobals;
            v19 = (unsigned __int8 *)v9[1];
            v9[1] = v17;
            if ( (v18[6] & 2) != 0 )
            {
              return v8;
            }
LABEL_25:
            ExFreePoolWithTag(v19, 0);
            return v8;
          }
          return (unsigned int)-1073741801;
        }
        if ( v15 )
        {
          v21 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'sldH');
          if ( !v21 )
          {
            return v8;
          }
          v22 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15 + 1, 'sldH');
          v21[1] = v22;
          if ( !v22 )
          {
            goto LABEL_35;
          }
          strcpy_s(v22, v15 + 1, v14 + 4);
          do
          {
            ++v13;
          }
          while ( *((_BYTE *)a1 + v13 + 4) );
          if ( v13 )
          {
            v23 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13 + 1, 'sldH');
            *v21 = v23;
            if ( v23 )
            {
              strcpy_s(v23, v13 + 1, (const char *)a1 + 4);
              v24 = HeadlessGlobals;
              v21[2] = (PVOID)HeadlessGlobals[5];
              v24[5] = (KSPIN_LOCK)v21;
              return v8;
            }
            ExFreePoolWithTag(v21[1], 0);
LABEL_35:
            ExFreePoolWithTag(v21, 0);
            return (unsigned int)-1073741801;
          }
          ExFreePoolWithTag(v21[1], 0);
          ExFreePoolWithTag(v21, 0);
        }
        return (unsigned int)-1073741811;
      }
    }
  }
  return 3221225485LL;
}
