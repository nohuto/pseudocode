/*
 * XREFs of ?TpCommandConstructor@CQueryResponseTpCommand@Diagnostics@Microsoft@@SAJPEBGPEAPEAVITpCommand@@@Z @ 0x18005D7A0
 * Callers:
 *     ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC (-Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CQueryResponseTpCommand::TpCommandConstructor(
        wchar_t *String2,
        struct ITpCommand **a2)
{
  _QWORD *v4; // rax
  wil *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+48h] [rbp+10h]

  *a2 = 0LL;
  if ( _wcsicmp(L"qryresponse", String2) )
    return 2147942450LL;
  try
  {
    v4 = operator new(0x38uLL);
    if ( v4 )
    {
      v5 = (wil *)&Microsoft::Diagnostics::CQueryResponseTpCommand::`vftable';
      *v4 = &Microsoft::Diagnostics::CQueryResponseTpCommand::`vftable';
      v4[4] = 7LL;
      v4[3] = 0LL;
      *((_WORD *)v4 + 4) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    *a2 = (struct ITpCommand *)v4;
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\queryresponsetpcommand.cpp",
      (const char *)v8);
    return v8;
  }
  return 0LL;
}
