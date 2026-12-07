/*
 * XREFs of ?QueryStatus@CDefView@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::QueryStatus(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4)
{
  __int64 i; // rdx
  DWORD v6; // eax

  if ( (*((_DWORD *)this + 208) & 0x20000) == 0 && !a2 )
  {
    if ( !a4 )
    {
      return 2147942487LL;
    }
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v6 = 0;
      if ( a4[i].cmdID == 22 )
      {
        v6 = 2;
      }
      a4[i].cmdf = v6;
    }
  }
  return 2147746052LL;
}
