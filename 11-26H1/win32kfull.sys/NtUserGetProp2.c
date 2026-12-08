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
  __int64 v6; // rbx
  struct _RTL_ATOM_TABLE *v7; // rax
  int v8; // eax
  ULONG v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  USHORT Atom; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-230h] BYREF
  __int64 v15; // [rsp+30h] [rbp-228h]
  WCHAR AtomName[256]; // [rsp+40h] [rbp-218h] BYREF

  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14, v5);
  v6 = ValidatePropWindow((__int64)WindowHandle, 0);
  if ( v6 && (unsigned int)CaptureAtomName((struct _UNICODE_STRING *)String, AtomName) )
  {
    v7 = (struct _RTL_ATOM_TABLE *)UserGlobalAtomTableCallout();
    if ( v7 )
    {
      Atom = 0;
      v8 = RtlLookupAtomInAtomTable(v7, AtomName, &Atom);
      if ( v8 >= 0 )
      {
        Prop = (void *)GetProp(v6, Atom, 0);
        goto LABEL_9;
      }
      v9 = RtlNtStatusToDosError(v8);
    }
    else
    {
      v9 = 5;
    }
    UserSetLastError(v9);
  }
LABEL_9:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v11, v10);
  return Prop;
}
