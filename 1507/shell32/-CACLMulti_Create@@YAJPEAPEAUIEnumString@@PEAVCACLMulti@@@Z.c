/*
 * XREFs of ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802B13C0
 * Callers:
 *     ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1802B14F0 (-Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180103C40 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x180103FD0 (-Release@CACLMulti@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti_Create(struct IEnumString **a1, struct CACLMulti *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int *v7; // rax
  int v8; // r15d
  int v9; // esi
  struct IUnknown *pitem; // [rsp+20h] [rbp-58h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = &CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = &CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = &CACLMulti::`vftable'{for `IACList'};
    v5[3] = &CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = &CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (int *)*((_QWORD *)a2 + 6);
    if ( !v7 )
      goto LABEL_14;
    v8 = *v7;
    v4 = 0;
    v9 = 0;
    for ( v6[6] = g_pfn_DSA_Create(32, 8);
          v9 < v8;
          v4 = DSA_GetItem(*((HDSA *)a2 + 6), v9++, &pitem)
             ? CACLMulti::Append((CACLMulti *)(v6 + 1), pitem)
             : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v6 + 11) = *((_DWORD *)a2 + 11);
    if ( v4 >= 0 )
      *a1 = (struct IEnumString *)v6;
    else
LABEL_14:
      CACLMulti::Release((CACLMulti *)v6);
  }
  return (unsigned int)v4;
}
