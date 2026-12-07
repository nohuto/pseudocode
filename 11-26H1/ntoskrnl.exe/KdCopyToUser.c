/*
 * XREFs of KdCopyToUser
 * Callers:
 *     KdpPrint
 *     KdpPrompt
 *     KdpQuickMoveMemory
 * Callees:
 *     __security_check_cookie
 *     KdCopyToUserInternal
 *     memset_0
 *     RtlRaiseException
 */

void __fastcall KdCopyToUser(_BYTE *a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  char v8; // r9
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-C8h] BYREF

  if ( byte_140E66FE1 )
  {
    memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    LOBYTE(v7) = 0;
    __asm { stac }
    KdCopyToUserInternal(a1, a2, a3, v7);
    __asm { clac }
    if ( v8 )
    {
      RtlRaiseException(&ExceptionRecord);
    }
  }
  else
  {
    KdCopyToUserInternal(a1, a2, a3, a4);
  }
}
