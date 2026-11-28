/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180003AD8
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180003010 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x180003DA4 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?IsValid@CSid@ATL@@QEBA_NXZ @ 0x180003E08 (-IsValid@CSid@ATL@@QEBA_NXZ.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003ED0 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000AE1C (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B044 (--2@YAPEAX_K@Z.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019998 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  ATL::CDacl *v3; // rsi
  _DWORD *v4; // rbx
  void (__fastcall *v6)(ATL::CDacl *); // rbx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v7[1] = -2LL;
  v3 = this;
  if ( !ATL::CSid::IsValid(a2) )
    return 0;
  if ( *((_BYTE *)v3 + 16) )
  {
    v6 = *(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)v3 + 16LL);
    v6(v3);
    *((_BYTE *)v3 + 16) = 0;
  }
  v7[0] = 0LL;
  try
  {
    v4 = operator new(0x98uLL);
    v7[2] = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = &ATL::CAcl::CAce::`vftable';
      ATL::CSid::CSid((ATL::CSid *)(v4 + 2), a2);
      v4[32] = 2032127;
      *((_BYTE *)v4 + 132) = 3;
      *((_QWORD *)v4 + 17) = 0LL;
      *(_QWORD *)v4 = &ATL::CDacl::CAccessAce::`vftable';
      *((_BYTE *)v4 + 144) = 1;
    }
    else
    {
      v4 = 0LL;
    }
    v7[0] = v4;
  }
  catch ( ... )
  {
    v3 = this;
    v4 = (_DWORD *)v7[0];
  }
  if ( !v4 )
    ATL::AtlThrowImpl(-2147024882);
  ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
    (char *)v3 + 24,
    v7);
  free(*((void **)v3 + 1));
  *((_QWORD *)v3 + 1) = 0LL;
  ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(v7);
  return 1;
}
