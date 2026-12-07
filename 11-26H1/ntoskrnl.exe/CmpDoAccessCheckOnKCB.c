/*
 * XREFs of CmpDoAccessCheckOnKCB
 * Callers:
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     CmpCheckKeyBodyAccess
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 */

char __fastcall CmpDoAccessCheckOnKCB(__int64 a1, __int64 a2, int a3, char a4)
{
  _QWORD *v9; // rdi
  _DWORD *v10; // rbx
  _KPROCESS *CurrentThreadProcess; // rax
  char v12; // bl
  int v13; // [rsp+20h] [rbp-1F8h]
  PVOID Object[2]; // [rsp+50h] [rbp-1C8h] BYREF
  struct _ACCESS_STATE v15; // [rsp+60h] [rbp-1B8h] BYREF
  struct _KLOCK_ENTRIES v16[2]; // [rsp+100h] [rbp-118h] BYREF

  memset_0(&v15, 0, sizeof(v15));
  memset_0(v16, 0, 0xE0uLL);
  Object[0] = 0LL;
  if ( (int)ObCreateObjectEx(a4, CmKeyObjectType, 0LL, a4, v13, 112, 0, 0, Object, 0LL) < 0 )
  {
    return 0;
  }
  v9 = Object[0];
  *((_QWORD *)Object[0] + 7) = 0LL;
  v9[8] = 0LL;
  *(_DWORD *)v9 = 1803104306;
  v9[1] = 0LL;
  *((_DWORD *)v9 + 12) = 0;
  v9[10] = v9 + 9;
  v9[9] = v9 + 9;
  v10 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  LODWORD(Object[0]) = SeCreateAccessStateEx(
                         (__int64)KeGetCurrentThread(),
                         (__int64)CurrentThreadProcess,
                         &v15,
                         v16,
                         a3,
                         v10);
  if ( SLODWORD(Object[0]) >= 0 )
  {
    v9[1] = a1;
    v12 = CmpCheckKeyBodyAccess((__int64)v9, a2, &v15, a4, (NTSTATUS *)Object);
    SeDeleteAccessState((__int64)&v15);
    v9[1] = 0LL;
  }
  else
  {
    v12 = 0;
  }
  ObfDereferenceObject(v9);
  return v12;
}
