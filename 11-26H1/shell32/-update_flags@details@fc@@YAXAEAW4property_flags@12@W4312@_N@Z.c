/*
 * XREFs of ?update_flags@details@fc@@YAXAEAW4property_flags@12@W4312@_N@Z @ 0x1802E6070
 * Callers:
 *     ?set_impression_reporting@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXW4impression_kind@2@@Z @ 0x18034ED80 (-set_impression_reporting@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::details::update_flags(int *a1, int a2, char a3)
{
  signed __int32 v3; // r10d
  __int64 result; // rax
  int v5; // ett

  _m_prefetchw(a1);
  do
  {
    v3 = a2 | *a1;
    if ( !a3 )
      v3 = *a1 & ~a2;
    v5 = *a1;
    result = (unsigned int)_InterlockedCompareExchange(a1, v3, *a1);
  }
  while ( v5 != (_DWORD)result );
  return result;
}
