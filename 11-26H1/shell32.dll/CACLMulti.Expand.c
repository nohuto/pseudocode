/*
 * XREFs of ?Expand@CACLMulti@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItem
 */

__int64 __fastcall CACLMulti::Expand(CACLMulti *this, const unsigned __int16 *a2)
{
  struct _DSA *v2; // rax
  unsigned int v3; // ebp
  int v6; // edi
  struct IUnknown *v7; // rbx
  struct ICancelMethodCalls *v8; // rdx
  __int64 result; // rax
  __int128 pitem; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v11[2]; // [rsp+30h] [rbp-38h]

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 && *(int *)v2 > 0 )
  {
    v6 = 0;
    do
    {
      pitem = 0LL;
      *(_OWORD *)v11 = 0LL;
      if ( DSA_GetItem(v2, v6, &pitem) )
      {
        v7 = v11[1];
        if ( v11[1] )
        {
          v8 = (struct ICancelMethodCalls *)*((_QWORD *)this + 5);
          if ( v8 )
          {
            IUnknown_SetCancelObject(v11[1], v8);
          }
          v3 = ((__int64 (__fastcall *)(struct IUnknown *, const unsigned __int16 *))v7->lpVtbl[1].QueryInterface)(
                 v7,
                 a2);
          if ( *((_QWORD *)this + 5) )
          {
            IUnknown_SetCancelObject(v7, 0LL);
          }
        }
      }
      v2 = (struct _DSA *)*((_QWORD *)this + 4);
      ++v6;
    }
    while ( v6 < *(_DWORD *)v2 );
  }
  result = 0LL;
  if ( v3 != -2147467263 )
  {
    return v3;
  }
  return result;
}
