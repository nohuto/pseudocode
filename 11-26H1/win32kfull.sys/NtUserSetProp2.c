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
  __int64 v8; // r14
  __int64 v9; // rax
  struct _RTL_ATOM_TABLE *v10; // rbx
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-258h] BYREF
  __int64 v17[3]; // [rsp+28h] [rbp-250h] BYREF
  unsigned __int16 v18[256]; // [rsp+40h] [rbp-238h] BYREF

  v6 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v7);
  v8 = ValidatePropWindow(a1, 3);
  if ( v8 && (unsigned int)CaptureAtomName(a2, v18) )
  {
    v9 = UserGlobalAtomTableCallout();
    v10 = (struct _RTL_ATOM_TABLE *)v9;
    if ( !v9 )
    {
      v12 = 5;
      goto LABEL_9;
    }
    LOWORD(v16) = 0;
    v11 = RtlAddAtomToAtomTableEx(v9, (__int64)v18, (__int64)&v16, 0LL, v16);
    if ( v11 < 0
      || (v6 = InternalSetProp(v8, (unsigned __int16)v16, a3, 2u)) == 0
      && (v11 = RtlDeleteAtomFromAtomTable(v10, v16), v11 < 0) )
    {
      v12 = RtlNtStatusToDosError(v11);
LABEL_9:
      UserSetLastError(v12);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v6;
}
