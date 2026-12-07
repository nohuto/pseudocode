/*
 * XREFs of RtlApplyImportRelocationToPage
 * Callers:
 *     MiApplyDynamicRelocationFixups
 *     MiUpdateRetpolineImportFixups
 * Callees:
 *     RtlpConstructImportRelocationFixup
 */

char __fastcall RtlApplyImportRelocationToPage(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int a6,
        int a7,
        char a8)
{
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // r10
  _BYTE *v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  int v17; // [rsp+48h] [rbp-30h]
  __int16 v18; // [rsp+4Ch] [rbp-2Ch]

  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v10 = a2 + (*a5 & 0xFFF) - 4096;
  if ( !a7 )
  {
    v10 = a2 + (*a5 & 0xFFF);
  }
  LOBYTE(v11) = RtlpConstructImportRelocationFixup(v10, a3, a4, a5, a6, a8, (__int64)&v16);
  v12 = 0LL;
  v13 = a1 + v10 - a2;
  do
  {
    v14 = (_BYTE *)(v12 + v13);
    if ( v12 + v13 >= a1 )
    {
      if ( (unsigned __int64)v14 >= a1 + 4096 )
      {
        return v11;
      }
      v11 = (unsigned __int16)v16;
      if ( _bittest(&v11, v12) )
      {
        LOBYTE(v11) = *((_BYTE *)&v16 + v12 + 2);
        *v14 = v11;
      }
    }
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < 0xC );
  return v11;
}
