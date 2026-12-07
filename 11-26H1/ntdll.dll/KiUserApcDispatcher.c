/*
 * XREFs of KiUserApcDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     KiUserCallForwarder
 *     RtlRaiseStatus
 *     ZwContinueEx
 */

void __noreturn KiUserApcDispatcher()
{
  unsigned __int64 v0; // rcx
  NTSTATUS v1; // eax
  NTSTATUS v2; // esi
  unsigned __int64 v3; // rcx
  __int64 retaddr; // [rsp+0h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v5; // [rsp+8h] [rbp+8h]
  __int64 v6; // [rsp+10h] [rbp+10h]
  __int64 v7; // [rsp+18h] [rbp+18h]
  unsigned int v8; // [rsp+20h] [rbp+20h]

  while ( 1 )
  {
    v0 = __ROL8__(-(v7 >> 2), 32);
    if ( (_DWORD)v0 )
    {
      KiUserCallForwarder(retaddr, v5, v6, (__int64)&retaddr);
    }
    else
    {
      v3 = (unsigned int)retaddr | v0;
      if ( Wow64ApcRoutine )
      {
        Wow64ApcRoutine(v3, ((unsigned __int64)v8 << 32) | (unsigned __int64)v5, v6, &retaddr);
        v2 = STATUS_INVALID_PARAMETER;
        goto LABEL_7;
      }
    }
    v1 = ZwContinueEx((PCONTEXT)&retaddr, &STACK[0x4F0]);
    if ( v1 )
    {
      if ( v1 == STATUS_SET_CONTEXT_DENIED )
      {
        __fastfail(0x30u);
      }
      v2 = v1;
LABEL_7:
      RtlRaiseStatus(v2);
    }
  }
}
