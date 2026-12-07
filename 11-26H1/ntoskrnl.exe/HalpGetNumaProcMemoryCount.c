/*
 * XREFs of HalpGetNumaProcMemoryCount
 * Callers:
 *     HalpNumaInitializeStaticConfiguration
 *     HalpNumaSwapP0NodeToFront
 * Callees:
 *     __security_check_cookie
 *     HalpParseChannelCount
 *     HalpUpdateConfigurationFromMsct
 *     HalpVerifySratEntryLengthAndFlag
 */

char __fastcall HalpGetNumaProcMemoryCount(unsigned int *a1, unsigned int *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r15
  unsigned __int8 *v8; // r11
  char v10; // r13
  unsigned __int64 v11; // rbp
  unsigned __int8 *v12; // rbx
  __int64 v13; // rax
  char *v14; // r11
  char v15; // al
  int v16; // ecx
  char v17; // cl
  unsigned int v18; // r8d
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  unsigned int i; // ecx
  unsigned int v23; // edx
  _DWORD v25[64]; // [rsp+40h] [rbp-258h] BYREF
  _DWORD v26[64]; // [rsp+140h] [rbp-158h] BYREF

  v4 = HalpAcpiSrat;
  *a1 = 0;
  *a3 = 0;
  *a2 = 0;
  *a4 = 0;
  v8 = (unsigned __int8 *)(v4 + 48);
  v10 = *(_BYTE *)(v4 + 8) >= 3u;
  v11 = v4 + *(unsigned int *)(v4 + 4);
  while ( 1 )
  {
    v12 = v8 + 2;
    if ( (unsigned __int64)(v8 + 2) > v11 )
    {
      break;
    }
    v13 = v8[1];
    if ( (unsigned __int8)v13 < 2u || (unsigned __int64)&v8[v13] > v11 )
    {
      break;
    }
    if ( !HalpVerifySratEntryLengthAndFlag(v8, v10) )
    {
      goto LABEL_29;
    }
    v15 = *(_BYTE *)(v4 + 8);
    if ( v15 == 1 )
    {
      v16 = *v12;
      goto LABEL_19;
    }
    v17 = *v14;
    if ( v15 == 2 )
    {
      if ( v17 )
      {
        if ( v17 == 2 )
        {
          v12 = (unsigned __int8 *)(v14 + 4);
        }
LABEL_16:
        v16 = *(_DWORD *)v12;
        goto LABEL_19;
      }
LABEL_18:
      v16 = *v12 | (((unsigned __int8)v14[9] | (*((unsigned __int16 *)v14 + 5) << 8)) << 8);
      goto LABEL_19;
    }
    if ( !v17 )
    {
      goto LABEL_18;
    }
    if ( v17 != 2 && (((v17 - 1) & 0xFD) == 0 || v17 == 4) )
    {
      goto LABEL_16;
    }
    v16 = *((_DWORD *)v14 + 1);
LABEL_19:
    v18 = *a1;
    v19 = 0;
    if ( *a1 )
    {
      while ( v16 != v26[v19] )
      {
        if ( ++v19 >= v18 )
        {
          goto LABEL_22;
        }
      }
    }
    else
    {
LABEL_22:
      if ( v19 == v18 )
      {
        if ( v19 == 64 )
        {
          return 0;
        }
        v26[v19] = v16;
        v25[v19] = 0;
        *a1 = v18 + 1;
      }
    }
    if ( !*v14 )
    {
      goto LABEL_28;
    }
    if ( *v14 != 1 )
    {
      if ( *v14 != 2 )
      {
        goto LABEL_29;
      }
LABEL_28:
      ++*a2;
      ++v25[v19];
      goto LABEL_29;
    }
    ++*a3;
LABEL_29:
    v8 = (unsigned __int8 *)&v14[(unsigned __int8)v14[1]];
  }
  if ( *a3 && *a2 )
  {
    if ( HalpAcpiMsct )
    {
      HalpUpdateConfigurationFromMsct(a1, 0x40u, a2, 0, 0LL, (__int64)v26, (__int64)v25, 0LL);
    }
    if ( HalpSplitLargeNumaNodes )
    {
      v20 = *a1;
      v21 = 0;
      for ( i = 0; i < v20; ++i )
      {
        v23 = v25[i];
        if ( v23 > HalpMaximumGroupSize )
        {
          v21 = (v23 + HalpMaximumGroupSize - 1) / HalpMaximumGroupSize + v21 - 1;
        }
      }
      *a1 = v20 + v21;
    }
    if ( *a1 <= 0x40 )
    {
      *a4 = HalpParseChannelCount();
      return 1;
    }
  }
  return 0;
}
