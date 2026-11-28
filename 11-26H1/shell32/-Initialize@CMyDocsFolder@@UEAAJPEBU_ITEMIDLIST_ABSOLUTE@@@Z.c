/*
 * XREFs of ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::Initialize(CMyDocsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  _WORD *v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v8[1048]; // [rsp+40h] [rbp-438h] BYREF
  int v9; // [rsp+458h] [rbp-20h]
  int v10; // [rsp+45Ch] [rbp-1Ch]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v2 && a2 && *(_WORD *)a2 && ((v4 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) == 0LL || !*v4) )
  {
    v7 = 0LL;
    v5 = (**v2)(v2, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v7);
    if ( v5 >= 0 )
    {
      memset_0(v8, 0, sizeof(v8));
      v9 = 16;
      v10 = 16389;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _BYTE *))(*(_QWORD *)v7 + 48LL))(
             v7,
             0LL,
             a2,
             v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
