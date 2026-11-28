/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x180466640
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  unsigned __int64 v4; // r14
  unsigned int v8; // ebx
  struct _DSA *v9; // rax
  int v10; // ecx
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-70h] BYREF
  __int128 v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+58h] [rbp-50h] BYREF

  v4 = a3;
  if ( a2 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    v8 = 1;
    if ( !v9 )
      return v8;
    v10 = *((_DWORD *)this + 11);
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)v9 )
        return v8;
      pitem = 0LL;
      v14 = 0LL;
      if ( DSA_GetItem(v9, v10, &pitem) )
        break;
LABEL_11:
      v10 = ++*((_DWORD *)this + 11);
      v9 = (struct _DSA *)*((_QWORD *)this + 6);
    }
    if ( (_QWORD)v14 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, unsigned int *))(*(_QWORD *)v14 + 56LL))(
             v14,
             a2,
             (unsigned int)v4,
             a4);
    }
    else if ( *((_QWORD *)&pitem + 1) )
    {
      pv = 0LL;
      v15 = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, int *))(**((_QWORD **)&pitem + 1) + 24LL))(
             *((_QWORD *)&pitem + 1),
             1LL,
             &pv,
             &v15);
      if ( !v8 )
      {
        StringCchCopyW(a2, v4, (unsigned __int16 *)pv);
        if ( a4 )
          *a4 = v8;
        CoTaskMemFree(pv);
        return v8;
      }
      goto LABEL_9;
    }
    if ( !v8 )
      return v8;
LABEL_9:
    if ( (v8 & 0x80000000) != 0 )
      v8 = 1;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
