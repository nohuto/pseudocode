/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140031C00
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1400319F0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140044F7C (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 * Callees:
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  char v4; // al
  char *v6; // rdx
  char *v9; // rdi
  __int16 v10; // ax
  unsigned __int8 *v11; // rcx
  bool result; // al
  unsigned __int16 v13; // ax

  v4 = *((_BYTE *)this + 2);
  v6 = (char *)*a2;
  if ( v4 == 1 )
  {
    v9 = v6 + 2;
    if ( v6 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v6;
    if ( v6 )
    {
      v13 = *(_WORD *)v6;
    }
    else
    {
      *(_DWORD *)_o__errno(this, 0LL, a3, a4) = 22;
      invalid_parameter_noinfo();
      v13 = 0;
    }
    *((_DWORD *)this + 1) = v13;
  }
  else if ( v4 == 2 )
  {
    v9 = v6 + 4;
    if ( v6 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v6;
    memcpy_s((char *)this + 4, 4uLL, v6, 4uLL);
  }
  else
  {
    v9 = v6;
  }
  v10 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( !v10 )
  {
    if ( v9 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2uLL, v9, 2uLL);
    v9 += 2;
  }
  v11 = (unsigned __int8 *)&v9[*((unsigned __int16 *)this + 4)];
  if ( v11 <= a3 )
  {
    *((_QWORD *)this + 3) = v9;
    result = 1;
    *a2 = v11;
    return result;
  }
  return 0;
}
