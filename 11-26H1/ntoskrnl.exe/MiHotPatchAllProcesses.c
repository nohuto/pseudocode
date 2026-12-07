/*
 * XREFs of MiHotPatchAllProcesses
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiHotPatchProcess
 *     PsGetNextProcess
 */

__int64 __fastcall MiHotPatchAllProcesses(unsigned int a1, unsigned int a2, char a3)
{
  _QWORD *i; // rcx
  __int64 *NextProcess; // rax
  __int64 v8; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  for ( i = 0LL; ; i = (_QWORD *)v8 )
  {
    NextProcess = PsGetNextProcess(i);
    v8 = (__int64)NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0
      && (*((_DWORD *)NextProcess + 383) & 1) == 0
      && !NextProcess[200] )
    {
      KeStackAttachProcess((PRKPROCESS)NextProcess, &ApcState);
      MiHotPatchProcess(v8, a1, a2, a3);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
  }
  return 0LL;
}
