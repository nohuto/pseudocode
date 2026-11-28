/*
 * XREFs of ?GetPropertyValue@CoverWindowAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1804DEE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CoverWindowAcc::GetPropertyValue(CoverWindowAcc *this, int a2, struct tagVARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  const OLECHAR *v10; // rcx
  int inited; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  _OWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  DOUBLE prgn[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 6;
        if ( v9 )
        {
          if ( v9 == 6 )
          {
            a3->iVal = 0;
            a3->vt = 11;
          }
          return 0LL;
        }
        v10 = &pszStr1;
        if ( *((_QWORD *)this + 9) )
          v10 = (const OLECHAR *)*((_QWORD *)this + 9);
        inited = InitVariantFromString(v10, a3);
        v12 = inited;
        if ( inited >= 0 )
          return 0LL;
        v13 = 147LL;
        goto LABEL_19;
      }
      inited = InitVariantFromString(&pszStr1, a3);
      v12 = inited;
      if ( inited < 0 )
      {
        v13 = 151LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
          (const char *)(unsigned int)inited);
        return v12;
      }
    }
    else
    {
      a3->vt = 3;
      a3->lVal = *((_QWORD *)this + 5) != 0LL ? 50026 : 50032;
    }
    return 0LL;
  }
  inited = (*(__int64 (__fastcall **)(char *, _OWORD *))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, v15);
  v12 = inited;
  if ( inited < 0 )
  {
    v13 = 173LL;
    goto LABEL_19;
  }
  *(_OWORD *)prgn = v15[0];
  v17 = v15[1];
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  v12 = inited;
  if ( inited < 0 )
  {
    v13 = 176LL;
    goto LABEL_19;
  }
  return v12;
}
