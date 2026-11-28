/*
 * XREFs of ?QueryStatus@CFSFolder@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x1803F8EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::QueryStatus(
        CFSFolder *this,
        const struct _GUID *a2,
        __int64 a3,
        struct _tagOLECMD *const a4)
{
  __int64 result; // rax
  DWORD *p_cmdf; // rdx
  int v6; // ecx

  result = 2147746052LL;
  if ( !a2 && (_DWORD)a3 )
  {
    result = 0LL;
    a3 = (unsigned int)a3;
    p_cmdf = &a4->cmdf;
    do
    {
      v6 = 2;
      if ( *(p_cmdf - 1) != 22 )
        v6 = 0;
      *p_cmdf = v6;
      p_cmdf += 2;
      --a3;
    }
    while ( a3 );
  }
  return result;
}
