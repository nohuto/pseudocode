/*
 * XREFs of RtlpSaveX87State
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

void *__fastcall RtlpSaveX87State(struct _CONTEXT *a1)
{
  ULONGLONG v2; // xmm1_8
  void *result; // rax
  __int64 v4; // [rsp+20h] [rbp-228h] BYREF
  __int128 v5; // [rsp+30h] [rbp-218h] BYREF
  ULONGLONG v6; // [rsp+40h] [rbp-208h]
  _BYTE Src[480]; // [rsp+50h] [rbp-1F8h] BYREF

  memset_thunk_772440563353939046(&v5, 0, 0x200uLL);
  v4 = 0LL;
  RtlpRemoveArchDisallowedXStateFeatures(0x100000, &v4);
  if ( v4 )
  {
    result = 0LL;
    _xsave(&a1->FltSave, 0LL);
  }
  else
  {
    _fxsave(&v5);
    v2 = v6;
    *(_OWORD *)&a1->FltSave.ControlWord = v5;
    a1->Header[1].Low = v2;
    return memmove(a1->Legacy, Src, 0x80uLL);
  }
  return result;
}
