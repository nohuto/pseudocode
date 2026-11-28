/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180325A98
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x18028802C (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  bool v2; // bp
  unsigned __int16 *v5; // rdx
  const struct _ITEMIDLIST_RELATIVE *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int16 *v9; // rcx
  __int16 v10; // bx
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int16 *v13; // rsi
  __int64 v14; // rdi
  unsigned __int16 v15; // bx
  HRESULT v16; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *(int *)this >= 0 )
  {
    if ( !*((_QWORD *)this + 2) )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
LABEL_9:
      v13 = (unsigned __int16 *)*((_QWORD *)this + 2);
      v14 = *v13;
      v15 = *(unsigned __int16 *)((char *)v13 + v14);
      *(unsigned __int16 *)((char *)v13 + v14) = 0;
      v16 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v16;
      v2 = v16 >= 0;
      *(unsigned __int16 *)((char *)v13 + v14) = v15;
      return v2;
    }
    if ( !(unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 2)) )
    {
      v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v5 + *v5);
      *((_QWORD *)this + 2) = v6;
      v7 = ILIsEmpty(v6);
      if ( !(_DWORD)v7 )
      {
        v10 = *v9;
        *v9 = 0;
        v11 = *((_QWORD *)this + 3);
        v18 = v7;
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 40LL))(
                v11,
                v8,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v18);
        *(_DWORD *)this = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 3, v18);
          v2 = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        **((_WORD **)this + 2) = v10;
        if ( v2 )
          goto LABEL_9;
      }
    }
  }
  return v2;
}
