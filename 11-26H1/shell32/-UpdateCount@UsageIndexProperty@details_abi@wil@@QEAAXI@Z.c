/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180191964
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180101004 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(
        wil::details_abi::UsageIndexProperty *this,
        _WORD *a2,
        __int64 a3)
{
  char v3; // al
  _DWORD *v4; // rax

  if ( *((_DWORD *)this + 1) != (_DWORD)a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *((_DWORD *)this + 1) = (_DWORD)a2;
    if ( v3 == 1 )
    {
      a2 = (_WORD *)*((_QWORD *)this + 2);
      if ( a2 )
      {
        *a2 = *((_WORD *)this + 2);
        return;
      }
LABEL_4:
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      invalid_parameter_noinfo();
      return;
    }
    if ( v3 == 2 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v4 )
      {
        *v4 = (_DWORD)a2;
        return;
      }
      goto LABEL_4;
    }
  }
}
