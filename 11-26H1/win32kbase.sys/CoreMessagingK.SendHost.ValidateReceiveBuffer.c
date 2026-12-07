/*
 * XREFs of ?ValidateReceiveBuffer@SendHost@CoreMessagingK@@CAXPEAUAlpcBufferK@@_K@Z
 * Callers:
 *     ?SubmitBuffer@SendHost@CoreMessagingK@@SAJPEAUIMessageCallSendHost@@PEA_KIPEAXI@Z
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?GetReceiveBufferMaxSize@RegistrarClient@CoreMessagingK@@SAGXZ
 */

void __fastcall CoreMessagingK::SendHost::ValidateReceiveBuffer(struct AlpcBufferK *a1, ULONG_PTR a2)
{
  __int64 v4; // r8
  ULONG_PTR ReceiveBufferMaxSize; // r8

  if ( (unsigned __int8)*((_WORD *)a1 + 2) != 2 )
  {
    CoreMessagingK::Runtime::BugCheck(1284, (unsigned __int8)*((_WORD *)a1 + 2), 0LL);
  }
  if ( a2 < 0x50 )
  {
    CoreMessagingK::Runtime::BugCheck(1285, a2, 0LL);
  }
  v4 = *((unsigned int *)a1 + 18) + 80LL;
  if ( a2 != v4 )
  {
    CoreMessagingK::Runtime::BugCheck(1286, a2, v4);
  }
  ReceiveBufferMaxSize = CoreMessagingK::RegistrarClient::GetReceiveBufferMaxSize((__int64)a1, a2, v4);
  if ( a2 > ReceiveBufferMaxSize )
  {
    CoreMessagingK::Runtime::BugCheck(1287, a2, ReceiveBufferMaxSize);
  }
  if ( *((_DWORD *)a1 + 16) != 0x10000 )
  {
    CoreMessagingK::Runtime::BugCheck(1288, *((unsigned __int16 *)a1 + 32), *((unsigned __int16 *)a1 + 33));
  }
}
