/*
 * XREFs of RtlpFindNamedVerChild
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z
 * Callees:
 *     RtlpGetFirstVerChild
 *     RtlpGetNextVerSibling
 *     RtlpUntrustedStringLengthW
 */

unsigned __int16 *__fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbx

  v8 = 0LL;
  NextVerSibling = RtlpGetNextVerSibling(a1, a2);
  if ( NextVerSibling )
  {
    v10 = *a1;
    for ( i = RtlpGetFirstVerChild(a1, (unsigned __int64)a2); ; i = RtlpGetNextVerSibling(a1, v13) )
    {
      v13 = (unsigned __int16 *)i;
      if ( !i || i >= NextVerSibling )
      {
        break;
      }
      if ( a4 == RtlpUntrustedStringLengthW((_WORD *)(i + 6), (unsigned __int64)a1, v10)
        && !(unsigned int)_o__wcsicmp(a3, v12) )
      {
        return v13;
      }
    }
  }
  return (unsigned __int16 *)v8;
}
