/*
 * XREFs of NtUserGetProp2
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     UserSetLastError
 */

HANDLE NtUserGetProp2(HWND WindowHandle, PCUNICODE_STRING String)
{
  void *Prop; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  struct _RTL_ATOM_TABLE *v9; // rax
  int v10; // eax
  __int64 v11; // r9
  ULONG v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  USHORT Atom; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-230h] BYREF
  __int64 v18; // [rsp+30h] [rbp-228h]
  WCHAR AtomName[256]; // [rsp+40h] [rbp-218h] BYREF

  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17, v5, v6, v7);
  v8 = ValidatePropWindow((__int64)WindowHandle, 0);
  if ( v8 && (unsigned int)CaptureAtomName((struct _UNICODE_STRING *)String, AtomName) )
  {
    v9 = (struct _RTL_ATOM_TABLE *)UserGlobalAtomTableCallout();
    if ( v9 )
    {
      Atom = 0;
      v10 = RtlLookupAtomInAtomTable(v9, AtomName, &Atom);
      if ( v10 >= 0 )
      {
        Prop = (void *)GetProp(v8, Atom, 0LL, v11);
        goto LABEL_9;
      }
      v12 = RtlNtStatusToDosError(v10);
    }
    else
    {
      v12 = 5;
    }
    UserSetLastError(v12);
  }
LABEL_9:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v14, v13);
  return Prop;
}
