/*
 * XREFs of CoreMsgInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Initialize@EntryLock@CoreMessagingK@@SAJXZ
 *     ?Initialize@RegistrarClient@CoreMessagingK@@SAXXZ
 *     ?TraceInitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceInitializeStop@Log@CoreMessagingK@@SAXJ@Z
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall CoreMsgInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1, a2, a3) + 8) )
  {
    CoreMessagingK::Runtime::BugCheck(1, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess(v4, v3);
  if ( !(unsigned int)PsGetProcessSessionId(CurrentProcess) )
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AC230, 0LL, 0LL);
  }
  CoreMessagingK::Log::TraceInitializeStart();
  v11 = CoreMessagingK::EntryLock::Initialize(v7, v6, v8);
  if ( v11 >= 0 )
  {
    CoreMessagingK::RegistrarClient::Initialize(v10, v9, v12);
  }
  CoreMessagingK::Log::TraceInitializeStop(v11, v9, v12, v13);
  return (unsigned int)v11;
}
