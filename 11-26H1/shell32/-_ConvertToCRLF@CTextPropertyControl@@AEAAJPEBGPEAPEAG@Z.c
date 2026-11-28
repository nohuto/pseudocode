/*
 * XREFs of ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z @ 0x1804360BC
 * Callers:
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1801EA37C (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CTextPropertyControl::_ConvertToCRLF(
        CTextPropertyControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // r8
  int v6; // r8d
  unsigned __int16 *v7; // rdx
  unsigned __int16 *i; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  unsigned __int16 *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = (unsigned __int16 *)this;
  v4 = a2;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v12 = 0LL;
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>((__int64)this, 1, 2 * v5 + 2, (void **)&v12);
  if ( v6 >= 0 )
  {
    v7 = v12;
    for ( i = v12; *v4; i = (unsigned __int16 *)((char *)i + v10) )
    {
      v9 = *v4;
      if ( *v4 == 13 || v9 == 10 )
      {
        *(_DWORD *)i = 655373;
        if ( *v4 == 13 && v4[1] == 10 )
          ++v4;
        v10 = 4LL;
      }
      else
      {
        *i = v9;
        v10 = 2LL;
      }
      ++v4;
    }
    *i = 0;
    *a3 = v7;
  }
  return (unsigned int)v6;
}
