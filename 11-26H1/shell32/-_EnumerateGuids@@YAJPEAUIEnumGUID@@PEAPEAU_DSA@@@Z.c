/*
 * XREFs of ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18015FF3C
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _EnumerateGuids(struct IEnumGUID *a1, struct _DSA **a2)
{
  int v4; // ecx
  struct _DSA *v5; // rax
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0;
  for ( pitem = 0LL; ; DSA_InsertItem(v5, 0x7FFFFFFF, &pitem) )
  {
    v4 = ((__int64 (__fastcall *)(struct IEnumGUID *, __int64, __int128 *, int *))a1->lpVtbl->Next)(
           a1,
           1LL,
           &pitem,
           &v7);
    if ( v4 < 0 || !v7 )
      break;
    v5 = *a2;
    if ( !*a2 )
    {
      v5 = DSA_Create(16, 4);
      *a2 = v5;
      if ( !v5 )
      {
        v4 = -2147024882;
        break;
      }
    }
  }
  result = 0LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
