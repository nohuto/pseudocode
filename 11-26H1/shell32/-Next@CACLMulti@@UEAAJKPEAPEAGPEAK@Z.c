/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x18017EFC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // edx
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v7 = *((_QWORD *)this + 6);
    v8 = 1;
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = *((_DWORD *)this + 11);
        if ( v9 >= *(_DWORD *)v7 )
          break;
        v11 = 0LL;
        if ( v9 >= 0 )
        {
          memcpy_0(
            &v11,
            (const void *)(*(_QWORD *)(v7 + 8) + (unsigned int)(*(_DWORD *)(v7 + 20) * v9)),
            *(unsigned int *)(v7 + 20));
          if ( *((_QWORD *)&v11 + 1) )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **, unsigned int *))(**((_QWORD **)&v11 + 1)
                                                                                                 + 24LL))(
                   *((_QWORD *)&v11 + 1),
                   1LL,
                   a3,
                   a4);
            if ( !v8 )
              return (unsigned int)v8;
            if ( v8 < 0 )
              v8 = 1;
          }
        }
        ++*((_DWORD *)this + 11);
        v7 = *((_QWORD *)this + 6);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
