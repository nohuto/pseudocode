/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180103EB0
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180104190 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x180104A00 (-Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  _DWORD *v8; // rax
  int (*v9)(CACLHistory *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rbx
  int v10; // eax
  _BYTE pitem[8]; // [rsp+20h] [rbp-58h] BYREF
  CACLHistory *v13; // [rsp+28h] [rbp-50h]

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v8 && *((_DWORD *)this + 11) < *v8 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) && v13 )
        {
          v9 = *(int (**)(CACLHistory *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v13 + 24LL);
          if ( v9 == CACLHistory::Next )
          {
            v10 = CACLHistory::Next(v13, 1u, a3, a4);
          }
          else if ( (char *)v9 == (char *)CACLMRU::Next )
          {
            v10 = CACLMRU::Next(v13, 1u, a3, a4);
          }
          else
          {
            v10 = ((__int64 (__fastcall *)(CACLHistory *, __int64, unsigned __int16 **, unsigned int *))v9)(
                    v13,
                    1LL,
                    a3,
                    a4);
          }
          v5 = v10;
          if ( !v10 )
            return v5;
          if ( v10 < 0 )
            v5 = 1;
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
