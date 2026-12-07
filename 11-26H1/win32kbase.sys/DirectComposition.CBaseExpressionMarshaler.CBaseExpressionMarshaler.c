/*
 * XREFs of ??0CBaseExpressionMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CBaseExpressionMarshaler::CBaseExpressionMarshaler(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r8

  DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler(a1, a2);
  *v2 = &DirectComposition::CBaseExpressionMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::CResourceMarshalerArray<549,550,0,64>(v2 + 13);
  return v3;
}
