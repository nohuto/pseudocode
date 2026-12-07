/*
 * XREFs of ?NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CACLHistory::NextItem(CACLHistory *this, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  unsigned __int64 v4; // rbp
  unsigned int NextItem; // edi
  unsigned __int64 v9; // rdx
  struct _FILETIME v11; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v4 = a3;
  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  pv = 0LL;
  v11 = 0LL;
  NextItem = CACLHistory::_GetNextItem(this, (const unsigned __int16 **)&pv, &v11);
  if ( !NextItem )
  {
    StringCchCopyW(a2, v4, (unsigned __int16 *)pv);
    CoTaskMemFree(pv);
    if ( a4 )
    {
      if ( (*((_BYTE *)this + 56) & 1) != 0 )
      {
        pv = 0LL;
        CoFileTimeNow((FILETIME *)&pv);
        v9 = ((unsigned int)pv
            + ((unsigned __int64)HIDWORD(pv) << 32)
            - ((unsigned __int64)*((unsigned int *)this + 11) << 32)
            - v11.dwLowDateTime)
           / 0x989680;
        if ( v9 > 0xFFFFFFFF )
        {
          LODWORD(v9) = -1;
        }
        *a4 = v9;
      }
    }
  }
  return NextItem;
}
