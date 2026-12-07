/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_s
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  char *v5; // rdx
  char *v8; // rdi
  __int16 v9; // ax
  unsigned __int8 *v10; // rcx
  bool result; // al
  unsigned __int16 v12; // ax

  v3 = *((_BYTE *)this + 2);
  v5 = (char *)*a2;
  if ( v3 == 1 )
  {
    v8 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    if ( v5 )
    {
      v12 = *(_WORD *)v5;
    }
    else
    {
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      v12 = 0;
    }
    *((_DWORD *)this + 1) = v12;
  }
  else if ( v3 == 2 )
  {
    v8 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4uLL, v5, 4uLL);
  }
  else
  {
    v8 = v5;
  }
  v9 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( !v9 )
  {
    if ( v8 + 2 > (char *)a3 )
    {
      return 0;
    }
    memcpy_s((char *)this + 8, 2uLL, v8, 2uLL);
    v8 += 2;
  }
  v10 = (unsigned __int8 *)&v8[*((unsigned __int16 *)this + 4)];
  if ( v10 <= a3 )
  {
    *((_QWORD *)this + 3) = v8;
    result = 1;
    *a2 = v10;
    return result;
  }
  return 0;
}
