/*
 * XREFs of RtlApplySwitchJumpRelocationToPage
 * Callers:
 *     MiApplyDynamicRelocationFixups
 * Callees:
 *     __security_check_cookie
 *     RtlpConstructSwitchJumpRelocationFixup
 */

char __fastcall RtlApplySwitchJumpRelocationToPage(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        int a7)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // r10
  _BYTE *v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]

  v15 = 0LL;
  LODWORD(v16) = 0;
  WORD2(v16) = 0;
  v9 = a2 + (*a5 & 0xFFF) - 4096;
  if ( !a7 )
  {
    v9 = a2 + (*a5 & 0xFFF);
  }
  LOBYTE(v10) = RtlpConstructSwitchJumpRelocationFixup(v9, a3, a4, a5, a6, (__int64)&v15, v15, v16, v17);
  v11 = 0LL;
  v12 = a1 + v9 - a2;
  do
  {
    v13 = (_BYTE *)(v11 + v12);
    if ( v11 + v12 >= a1 )
    {
      if ( (unsigned __int64)v13 >= a1 + 4096 )
      {
        return v10;
      }
      v10 = (unsigned __int16)v15;
      if ( _bittest(&v10, v11) )
      {
        LOBYTE(v10) = *((_BYTE *)&v15 + v11 + 2);
        *v13 = v10;
      }
    }
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 0xC );
  return v10;
}
