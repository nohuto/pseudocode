/*
 * XREFs of InitKernelHandleTable
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ??4?$SGHANDLETABLEghSectionKernelHandleTable@PEAX@@QEAAAEAPEAXAEBQEAX@Z
 *     Win32CreateSection
 */

__int64 __fastcall InitKernelHandleTable(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  PVOID *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  NTSTATUS v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v19 = 2621440LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = Win32CreateSection((__int64 *)(UserSessionState + 21016), v3, v4, (__int64)&v19);
  if ( (int)result >= 0 )
  {
    ViewSize = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21000) = 0LL;
    v10 = (PVOID *)(W32GetUserSessionState(v9, v8) + 21000);
    v13 = W32GetUserSessionState(v12, v11);
    v16 = MmMapViewInSessionSpace(*(PVOID *)(v13 + 21016), v10, &ViewSize);
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    else
    {
      v17 = W32GetUserSessionState(v15, v14);
      ObfDereferenceObject(*(PVOID *)(v17 + 21016));
      v21 = 0LL;
      SGHANDLETABLEghSectionKernelHandleTable<void *>::operator=(v18, &v21);
      return (unsigned int)v16;
    }
  }
  return result;
}
