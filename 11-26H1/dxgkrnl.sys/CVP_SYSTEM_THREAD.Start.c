/*
 * XREFs of ?Start@CVP_SYSTEM_THREAD@@QEAAJXZ
 * Callers:
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CVP_SYSTEM_THREAD::Start(HANDLE *this)
{
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES v3; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&v3.Length = 48LL;
  *(_QWORD *)&v3.Attributes = 512LL;
  v3.RootDirectory = 0LL;
  v3.ObjectName = 0LL;
  *(_OWORD *)&v3.SecurityDescriptor = 0LL;
  result = PsCreateSystemThread(this + 1, 0, &v3, 0LL, 0LL, (PKSTART_ROUTINE)CVP_SYSTEM_THREAD::ThreadRoutine, this);
  *((_DWORD *)this + 4) = result;
  if ( result < 0 )
  {
    this[1] = 0LL;
  }
  return result;
}
