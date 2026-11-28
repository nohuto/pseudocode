/*
 * XREFs of RtlpFindNamedVerChild @ 0x1802F8548
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802F7FD4 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x1802F8868 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1802F8904 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x1802F8964 (RtlpUntrustedStringLengthW.c)
 */

unsigned __int64 __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  unsigned __int64 NextVerSibling; // rbp
  __int64 v10; // r14
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx

  v8 = 0LL;
  NextVerSibling = RtlpGetNextVerSibling(a1, a2);
  if ( NextVerSibling )
  {
    v10 = *a1;
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v13) )
    {
      v13 = i;
      if ( !i || i >= NextVerSibling )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(i + 6, a1, v10) && !(unsigned int)_o__wcsicmp(a3, v12) )
        return v13;
    }
  }
  return v8;
}
