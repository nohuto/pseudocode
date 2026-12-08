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

void __fastcall KdCopyToUser(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  char v6; // r9
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-C8h] BYREF

  if ( byte_140E66FE1 )
  {
    memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    __asm { stac }
    KdCopyToUserInternal(a1, a2, a3);
    __asm { clac }
    if ( v6 )
    {
      RtlRaiseException(&ExceptionRecord);
    }
  }
  else
  {
    KdCopyToUserInternal(a1, a2, a3);
  }
}
