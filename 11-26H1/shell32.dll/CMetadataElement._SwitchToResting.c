/*
 * XREFs of ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callees:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 */

__int64 __fastcall CMetadataElement::_SwitchToResting(CMetadataElement *this)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = 0LL;
  result = 0LL;
  if ( !*((_BYTE *)this + 269) && !*((_QWORD *)this + 32) )
  {
    v4 = *((_QWORD *)this + 31);
    if ( v4 )
    {
      *((_QWORD *)this + 31) = 0LL;
      LOBYTE(v1) = 1;
      DirectUI::Element::Destroy(v4, v1);
    }
    return CMetadataElement::_AddRestingControl(this);
  }
  return result;
}
