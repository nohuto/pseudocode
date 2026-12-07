/*
 * XREFs of RtlpFreeAllAtom
 * Callers:
 *     RtlpDereferenceAtom
 * Callees:
 *     _wcsicmp
 *     NLS_UPCASE
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpFreeHandleForAtom
 *     RtlpSysVolFree
 */

void __fastcall RtlpFreeAllAtom(__int64 a1, __int64 a2)
{
  const wchar_t *v2; // rbp
  unsigned __int16 *v4; // rsi
  unsigned int v5; // r11d
  unsigned __int16 v6; // ax
  __int64 v7; // rsi
  void **v8; // r14
  unsigned __int8 *i; // rbx

  v2 = (const wchar_t *)(a1 + 18);
  if ( ((a1 + 18) & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v4 = (unsigned __int16 *)(a1 + 18);
    v5 = 0;
    if ( *v2 )
    {
      do
      {
        v6 = *v4++;
        if ( v6 >= 0x61u )
        {
          if ( v6 > 0x7Au )
          {
            v6 = NLS_UPCASE(qword_1801C3038, v6);
          }
          else
          {
            v6 -= 32;
          }
        }
        v5 += v6 + (v6 >> 1) + 2 * v6;
      }
      while ( *v4 );
    }
    v7 = v4 - v2;
    if ( (unsigned int)v7 > 0xFF )
    {
      v8 = 0LL;
      i = 0LL;
    }
    else
    {
      v8 = (void **)(a2 + 8 * (v5 % *(_DWORD *)(a2 + 64) + 9LL));
      for ( i = (unsigned __int8 *)*v8;
            i && (i[16] != (_DWORD)v7 || wcsicmp((const wchar_t *)i + 9, v2));
            i = *(unsigned __int8 **)i )
      {
        v8 = (void **)i;
      }
    }
  }
  else
  {
    i = 0LL;
    if ( (unsigned __int16)v2 >= 0xC000u )
    {
      i = (unsigned __int8 *)RtlpAtomMapAtomToHandleEntry(a2, (unsigned __int16)v2 & 0x3FFF);
    }
    v8 = 0LL;
  }
  if ( i && i != (unsigned __int8 *)-12LL )
  {
    if ( v8 )
    {
      *v8 = *(void **)i;
    }
    RtlpFreeHandleForAtom(a2, (__int64)i);
    RtlpSysVolFree(i);
  }
}
