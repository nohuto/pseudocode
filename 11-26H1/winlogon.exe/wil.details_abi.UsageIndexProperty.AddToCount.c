/*
 * XREFs of ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_s
 */

char __fastcall wil::details_abi::UsageIndexProperty::AddToCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  char v2; // al
  char v3; // bl
  _WORD *v5; // r8
  _WORD *v6; // rdx

  v2 = *((_BYTE *)this + 2);
  if ( !v2 )
  {
    return 0;
  }
  v3 = 1;
  if ( a2 )
  {
    v5 = (_WORD *)((char *)this + 4);
    *((_DWORD *)this + 1) += a2;
    if ( v2 == 1 )
    {
      v6 = (_WORD *)*((_QWORD *)this + 2);
      if ( v6 )
      {
        *v6 = *v5;
      }
      else
      {
        *(_DWORD *)_o__errno(this, 0LL) = 22;
        invalid_parameter_noinfo();
      }
    }
    else if ( v2 == 2 )
    {
      memcpy_s(*((void *const *)this + 2), 4uLL, v5, 4uLL);
    }
  }
  return v3;
}
