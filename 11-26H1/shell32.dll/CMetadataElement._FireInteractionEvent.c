/*
 * XREFs of ?_FireInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@PEAG@Z
 * Callers:
 *     ?OnEvent@CMetadataElement@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CMetadataElement::_FireInteractionEvent(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  if ( !*(_BYTE *)(a1 + 269) )
  {
    v4[1] = CMetadataElement::MetadataInteraction;
    v4[0] = a1;
    v5 = a2;
    v6 = a3;
    LOBYTE(a3) = 1;
    return DirectUI::Element::FireEvent(a1, (__int64)v4, a3, 0LL);
  }
  return result;
}
