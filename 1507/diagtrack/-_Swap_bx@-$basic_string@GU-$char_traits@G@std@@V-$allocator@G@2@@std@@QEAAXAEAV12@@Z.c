/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800510BC
 * Callers:
 *     ??$_Rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180051188 (--$_Rotate@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_pt.c)
 * Callees:
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Swap_bx(char *Src, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  signed __int64 v9; // rdi
  __int16 v10; // cx
  __int64 v11; // rsi

  v3 = (__int64 *)Src;
  if ( *((_QWORD *)Src + 3) < 8uLL )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v11 = *a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        result = (__int64)memcpy_0(a2, Src, 2 * (*((_QWORD *)Src + 2) + 1LL));
      *v3 = v11;
    }
    else if ( Src != (char *)a2 )
    {
      v7 = 0LL;
      result = (__int64)(Src + 16);
      v8 = 8LL;
      if ( Src >= Src + 16 )
        v8 = 0LL;
      if ( v8 )
      {
        v9 = (char *)a2 - Src;
        do
        {
          result = *(unsigned __int16 *)((char *)v3 + v9);
          ++v7;
          v10 = *(_WORD *)v3;
          *(_WORD *)v3 = result;
          *(_WORD *)((char *)v3 + v9) = v10;
          v3 = (__int64 *)((char *)v3 + 2);
        }
        while ( v7 != v8 );
      }
    }
  }
  else if ( (unsigned __int64)a2[3] < 8 )
  {
    v6 = *(_QWORD *)Src;
    if ( a2[2] != -1 )
      result = (__int64)memcpy_0(Src, a2, 2 * (a2[2] + 1));
    *a2 = v6;
  }
  else
  {
    result = *a2;
    v5 = *(_QWORD *)Src;
    *(_QWORD *)Src = *a2;
    *a2 = v5;
  }
  return result;
}
