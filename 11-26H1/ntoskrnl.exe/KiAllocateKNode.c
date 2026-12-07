/*
 * XREFs of KiAllocateKNode
 * Callers:
 *     KiPopulateNodeInformation
 * Callees:
 *     ExAllocatePool3
 */

char *__fastcall KiAllocateKNode(unsigned __int16 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  char *v6; // rsi
  char *v7; // rax
  char *v8; // r9
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int i; // r10d
  unsigned __int8 j; // r11
  __int64 k; // rdi
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  v6 = 0LL;
  ExtendedParameters.PreferredNode = a1;
  v7 = (char *)ExAllocatePool3(
                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                 16 * a2 + 8 * (a2 + 16LL),
                 'oNiK',
                 &ExtendedParameters,
                 1u);
  v8 = v7;
  if ( v7 )
  {
    v6 = v7;
    v9 = v7 + 128;
    v10 = &v6[8 * v4 + 128];
    if ( a3 )
    {
      v11 = 0LL;
      *(_OWORD *)v6 = *(_OWORD *)a3;
      *((_OWORD *)v6 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v6 + 2) = *(_OWORD *)(a3 + 32);
      *((_OWORD *)v6 + 3) = *(_OWORD *)(a3 + 48);
      *((_OWORD *)v6 + 4) = *(_OWORD *)(a3 + 64);
      *((_QWORD *)v6 + 4) = v9;
      *((_DWORD *)v6 + 10) = v4;
      *((_QWORD *)v6 + 10) = v10;
      v12 = *(_DWORD *)(a3 + 44);
      if ( v12 )
      {
        do
        {
          *(_QWORD *)(*((_QWORD *)v8 + 4) + 8 * v11) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8 * v11);
          v11 = (unsigned int)(v11 + 1);
          v12 = *(_DWORD *)(a3 + 44);
        }
        while ( (unsigned int)v11 < v12 );
      }
      for ( i = 0; i < 2; ++i )
      {
        for ( j = 0; j < 8u; ++j )
        {
          for ( k = 0LL; (unsigned int)k < v12; v12 = *(_DWORD *)(a3 + 44) )
          {
            *(_BYTE *)(*((_QWORD *)v8 + 10) + *((_DWORD *)v8 + 10) * (j + 8 * i) + k) = *(_BYTE *)(*(_QWORD *)(a3 + 80)
                                                                                                 + *(_DWORD *)(a3 + 40)
                                                                                                 * (j + 8 * i)
                                                                                                 + k);
            k = (unsigned int)(k + 1);
          }
        }
      }
    }
    else
    {
      *(_WORD *)v8 = a1;
      *((_QWORD *)v8 + 4) = v9;
      *((_DWORD *)v8 + 10) = v4;
      *((_QWORD *)v8 + 10) = v10;
    }
  }
  return v6;
}
