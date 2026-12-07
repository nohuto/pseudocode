/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     _invalid_parameter_noinfo
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  char v2; // al
  _WORD *v3; // rdx
  _DWORD *v4; // rax

  if ( *((_DWORD *)this + 1) != a2 )
  {
    v2 = *((_BYTE *)this + 2);
    *((_DWORD *)this + 1) = a2;
    if ( v2 == 1 )
    {
      v3 = (_WORD *)*((_QWORD *)this + 2);
      if ( v3 )
      {
        *v3 = *((_WORD *)this + 2);
        return;
      }
LABEL_4:
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      return;
    }
    if ( v2 == 2 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v4 )
      {
        *v4 = a2;
        return;
      }
      goto LABEL_4;
    }
  }
}
