/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180101B30
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180101004 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1801019D0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rax
  wil::details_abi::UsageIndexProperty *v6; // rdi
  unsigned __int8 *v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int8 *v9; // rcx
  bool result; // al

  v3 = *a2;
  v6 = this;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v3 + 2;
    if ( v3 + 2 > a3 )
      return 0;
    *((_QWORD *)this + 2) = v3;
    if ( v3 )
    {
      this = (wil::details_abi::UsageIndexProperty *)*(unsigned __int16 *)v3;
    }
    else
    {
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      invalid_parameter_noinfo();
      this = 0LL;
    }
    *((_DWORD *)v6 + 1) = (unsigned __int16)this;
  }
  else
  {
    if ( *((_BYTE *)this + 2) == 2 )
    {
      v7 = v3 + 4;
      if ( v3 + 4 > a3 )
        return 0;
      *((_QWORD *)this + 2) = v3;
      this = (wil::details_abi::UsageIndexProperty *)((char *)this + 4);
      if ( this )
      {
        if ( v3 )
        {
          *(_DWORD *)this = *(_DWORD *)v3;
          goto LABEL_4;
        }
        *(_DWORD *)this = 0;
      }
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      invalid_parameter_noinfo();
      goto LABEL_4;
    }
    v7 = *a2;
  }
LABEL_4:
  v8 = *(_WORD *)v6;
  *((_WORD *)v6 + 4) = *(_WORD *)v6;
  if ( !v8 )
  {
    if ( v7 + 2 > a3 )
      return 0;
    if ( v7 )
    {
      v8 = *(_WORD *)v7;
      *((_WORD *)v6 + 4) = *(_WORD *)v7;
    }
    else
    {
      *((_WORD *)v6 + 4) = 0;
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      invalid_parameter_noinfo();
      v8 = *((_WORD *)v6 + 4);
    }
    v7 += 2;
  }
  v9 = &v7[v8];
  if ( v9 <= a3 )
  {
    *((_QWORD *)v6 + 3) = v7;
    result = 1;
    *a2 = v9;
    return result;
  }
  return 0;
}
