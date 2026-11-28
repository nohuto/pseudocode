/*
 * XREFs of FindNextFileNameW @ 0x1800C2140
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepBuildNameFromComponentsW @ 0x1800C16FC (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x1800C22B4 (FindParent.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  unsigned int *v6; // rdi
  NTSTATUS v7; // ecx
  int Parent; // eax
  char *v10; // r9
  PVOID v11; // rsi
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  v6 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v6 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    v7 = -1073741807;
LABEL_3:
    BaseSetLastNTError(v7);
    return 0;
  }
  Parent = FindParent(*(_QWORD *)hFindStream, *((_QWORD *)v6 + 1), &P);
  if ( Parent < 0
    || (v10 = (char *)LinkName,
        v11 = P,
        Parent = BasepBuildNameFromComponentsW((unsigned int *)P, (__int64)v6, StringLength, v10),
        Parent < 0) )
  {
    v7 = Parent;
    goto LABEL_3;
  }
  if ( *v6 )
    *((_QWORD *)hFindStream + 2) += *v6;
  else
    *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 1;
}
