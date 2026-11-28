/*
 * XREFs of ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804189D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_Search @ 0x1800978CC (DPA_Search.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::BindToItem(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        void **a4)
{
  struct _DPA *v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // r9
  const unsigned __int16 *pFind; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h]

  *a4 = 0LL;
  pFind = a2;
  v7 = (struct _DPA *)*((_QWORD *)this + 3);
  v13 = 0LL;
  v8 = -2147287038;
  v9 = DPA_Search(v7, &pFind, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v9 != -1 )
  {
    if ( DPA_GetPtr(*((HDPA *)this + 3), v9) && _(a3, &IID_IShellItem) )
      return (***(unsigned int (__fastcall ****)(_QWORD, struct _GUID *, void **))(v10 + 8))(
               *(_QWORD *)(v10 + 8),
               a3,
               a4);
    else
      return (unsigned int)-2147467262;
  }
  return v8;
}
