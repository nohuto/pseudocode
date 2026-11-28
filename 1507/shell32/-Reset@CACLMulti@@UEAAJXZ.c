/*
 * XREFs of ?Reset@CACLMulti@@UEAAJXZ @ 0x180103D80
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1800FEC60 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Reset(CACLMulti *this)
{
  int *v1; // rax
  int v2; // ebx
  __int64 pitem; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]

  v1 = (int *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 11) = 0;
    if ( *v1 > 0 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), &pitem) )
        {
          if ( v6 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
            if ( v2 < 0 )
            {
              CACLMulti::_FreeListItem(&pitem, 0LL);
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 6), *((_DWORD *)this + 11));
              --*((_DWORD *)this + 11);
            }
          }
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  *((_DWORD *)this + 11) = 0;
  return (unsigned int)v2;
}
