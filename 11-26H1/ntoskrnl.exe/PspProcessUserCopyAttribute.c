/*
 * XREFs of ?PspProcessUserCopyAttribute@@YAJPEAU_PS_ATTRIBUTE@@DPEAU_PSP_CREATE_PROCESS_CONTEXT@@@Z
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspProcessUserCopyAttribute(
        struct _PS_ATTRIBUTE *a1,
        char a2,
        struct _PSP_CREATE_PROCESS_CONTEXT *a3)
{
  __int64 v5; // r14
  int v6; // r15d
  char *v7; // rdi
  PVOID ValuePtr; // rdx
  size_t Size; // r8

  v5 = 32LL * *((unsigned int *)a3 + 150);
  *(struct _PS_ATTRIBUTE *)((char *)a3 + v5 + 568) = *a1;
  ++*((_DWORD *)a3 + 150);
  if ( (a1->Attribute & 0x40000) == 0 )
  {
    v6 = LODWORD(a1->Size) - (((unsigned __int8)LODWORD(a1->Size) - 1) & 7);
    v7 = (char *)a3 + *((unsigned int *)a3 + 151) + 608;
    ValuePtr = a1->ValuePtr;
    Size = a1->Size;
    if ( a2 )
    {
      RtlCopyFromUser(v7, ValuePtr, Size);
    }
    else
    {
      RtlCopyVolatileMemory(v7, ValuePtr, Size);
    }
    *(_QWORD *)((char *)a3 + v5 + 584) = v7;
    *((_DWORD *)a3 + 151) += v6 + 7;
  }
  return 0LL;
}
