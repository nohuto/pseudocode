/*
 * XREFs of ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x140039344
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 */

char __fastcall wil::details_abi::UsageIndexProperty::AddToCount(
        wil::details_abi::UsageIndexProperty *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // al
  char v5; // bl
  _WORD *v7; // r8
  _WORD *v8; // rdx

  v4 = *((_BYTE *)this + 2);
  if ( !v4 )
    return 0;
  v5 = 1;
  if ( a2 )
  {
    v7 = (_WORD *)((char *)this + 4);
    *((_DWORD *)this + 1) += a2;
    if ( v4 == 1 )
    {
      v8 = (_WORD *)*((_QWORD *)this + 2);
      if ( v8 )
      {
        *v8 = *v7;
      }
      else
      {
        *(_DWORD *)_o__errno(this, 0LL, v7, a4) = 22;
        invalid_parameter_noinfo();
      }
    }
    else if ( v4 == 2 )
    {
      memcpy_s(*((void *const *)this + 2), 4uLL, v7, 4uLL);
    }
  }
  return v5;
}
