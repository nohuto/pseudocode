/*
 * XREFs of ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180466280
 * Callers:
 *     ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1804663E0 (-Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800AD590 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1804667E0 (-Release@CACLMulti@@UEAAKXZ.c)
 */

__int64 __fastcall CACLMulti_Create(HDSA **a1, struct CACLMulti *a2)
{
  int v4; // edi
  HDSA *v5; // rax
  HDSA *v6; // rbx
  int *v7; // rax
  int v8; // r15d
  int v9; // esi
  HDSA *v10; // rcx
  _OWORD pitem[2]; // [rsp+28h] [rbp-50h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (HDSA *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = (HDSA)&CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = (HDSA)&CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = (HDSA)&CACLMulti::`vftable'{for `IACList'};
    v5[3] = (HDSA)&CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = (HDSA)&CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
    v7 = (int *)*((_QWORD *)a2 + 6);
    if ( v7 )
    {
      v8 = *v7;
      v4 = 0;
      memset(pitem, 0, sizeof(pitem));
      v6[6] = DSA_Create(32, 8);
      if ( v8 <= 0 )
      {
        v10 = v6;
      }
      else
      {
        v9 = 0;
        do
        {
          v10 = v6;
          if ( v4 )
            break;
          v4 = DSA_GetItem(*((HDSA *)a2 + 6), v9++, pitem)
             ? CACLMulti::Append(v6 + 1, *(struct IUnknown **)&pitem[0])
             : -2147467259;
          v10 = v6;
        }
        while ( v9 < v8 );
      }
      *((_DWORD *)v10 + 11) = *((_DWORD *)a2 + 11);
      if ( v4 >= 0 )
      {
        *a1 = v10;
        return (unsigned int)v4;
      }
    }
    else
    {
      v10 = v6;
    }
    CACLMulti::Release((CACLMulti *)v10);
  }
  return (unsigned int)v4;
}
