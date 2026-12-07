/*
 * XREFs of MinCryptParseRevocationList
 * Callers:
 *     MinCrypK_ParseRevocationList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MinAsn1ParseSingleExtensionValue
 *     MinCryptHashMemory
 */

__int64 __fastcall MinCryptParseRevocationList(__int64 a1, int a2, _QWORD *a3)
{
  char *v4; // rdi
  int v5; // ebx
  unsigned int i; // r14d
  unsigned __int64 v7; // rsi
  __int64 j; // r15
  unsigned int v9; // edx
  char *v10; // rcx
  SIZE_T v11; // rdx
  char *Pool2; // rax
  __int128 Size; // [rsp+50h] [rbp-48h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h] BYREF
  int v16; // [rsp+A8h] [rbp+10h] BYREF
  _QWORD *v17; // [rsp+B0h] [rbp+18h]

  v17 = a3;
  v16 = a2;
  Size = 0LL;
  LOBYTE(v16) = 0;
  v15 = 0LL;
  v4 = 0LL;
  if ( (int)MinAsn1ParseSingleExtensionValue((unsigned int *)&qword_140BE5E08, a1, (char *)&v16, &Size) >= 0
    && (_BYTE)v16
    && (_DWORD)Size == 2
    && **((_WORD **)&Size + 1) == 0x8664 )
  {
    if ( (int)MinAsn1ParseSingleExtensionValue((unsigned int *)&qword_140BE5DF8, a1, (char *)&v16, &Size) >= 0
      && (_BYTE)v16
      && (_DWORD)Size == 4
      && !**((_DWORD **)&Size + 1) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v7 = 0LL;
        for ( j = 0LL; (unsigned int)j < 0xD; j = (unsigned int)(j + 1) )
        {
          LODWORD(v15) = *((_DWORD *)&off_140BE85E0 + 4 * (unsigned int)j + 2);
          *((_QWORD *)&v15 + 1) = *(&off_140BE85E0 + 2 * (unsigned int)j);
          if ( (int)MinAsn1ParseSingleExtensionValue((unsigned int *)&v15, a1, (char *)&v16, &Size) < 0 )
          {
            goto LABEL_15;
          }
          if ( (_BYTE)v16 )
          {
            if ( i )
            {
              v9 = Size;
              *(_DWORD *)&v4[16 * j + 32] = Size;
              v10 = &v4[v7 + 240];
              *(_QWORD *)&v4[16 * (unsigned int)j + 40] = v10;
              memmove(v10, *((const void **)&Size + 1), v9);
            }
            if ( v7 + (unsigned int)Size < v7 )
            {
              v7 = -1LL;
              v5 = -1073741675;
            }
            else
            {
              v7 += (unsigned int)Size;
              v5 = 0;
            }
            if ( v5 < 0 )
            {
              goto LABEL_39;
            }
          }
        }
        if ( !i )
        {
          v11 = v7 + 240;
          if ( v7 + 240 < v7 )
          {
            v11 = -1LL;
            v5 = -1073741675;
          }
          else
          {
            v5 = 0;
          }
          if ( v5 < 0 )
          {
            goto LABEL_39;
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v11, 'rcIC');
          v4 = Pool2;
          if ( !Pool2 )
          {
            v5 = -1073741801;
            goto LABEL_39;
          }
          memset_0(Pool2 + 32, 0, 0xD0uLL);
        }
      }
      if ( (*((_DWORD *)v4 + 52) & 0xFFFFFFF7) != 0 )
      {
        v5 = -1069350909;
      }
      else if ( (*((_DWORD *)v4 + 56) & 0x1F) != 0 )
      {
LABEL_15:
        v5 = -1073740760;
      }
      else
      {
        v5 = MinCryptHashMemory(32780, 1u, a1, v4, &v16);
        if ( v5 >= 0 )
        {
          *v17 = v4;
          v4 = 0LL;
        }
      }
    }
    else
    {
      v5 = -1073741788;
    }
  }
  else
  {
    v5 = -1073741735;
  }
LABEL_39:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'rcIC');
  }
  return (unsigned int)v5;
}
