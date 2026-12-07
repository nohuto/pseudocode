/*
 * XREFs of NtUserSetProp2
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     __security_check_cookie
 *     InternalSetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProp2(__int64 a1, struct _UNICODE_STRING *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  __int64 v11; // rax
  struct _RTL_ATOM_TABLE *v12; // rbx
  NTSTATUS v13; // eax
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-258h] BYREF
  __int64 v19[3]; // [rsp+28h] [rbp-250h] BYREF
  unsigned __int16 v20[256]; // [rsp+40h] [rbp-238h] BYREF

  v6 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v19, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v7, v8, v9);
  v10 = ValidatePropWindow(a1, 3);
  if ( v10 && (unsigned int)CaptureAtomName(a2, v20) )
  {
    v11 = UserGlobalAtomTableCallout();
    v12 = (struct _RTL_ATOM_TABLE *)v11;
    if ( !v11 )
    {
      v14 = 5;
      goto LABEL_9;
    }
    LOWORD(v18) = 0;
    v13 = RtlAddAtomToAtomTableEx(v11, (__int64)v20, (__int64)&v18, 0LL, v18);
    if ( v13 < 0
      || (v6 = InternalSetProp(v10, (unsigned __int16)v18, a3, 2LL)) == 0
      && (v13 = RtlDeleteAtomFromAtomTable(v12, v18), v13 < 0) )
    {
      v14 = RtlNtStatusToDosError(v13);
LABEL_9:
      UserSetLastError(v14);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v6;
}
