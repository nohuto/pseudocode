/*
 * XREFs of PsspFreeLinkedHandleList
 * Callers:
 *     PsspCaptureThreadInformation
 * Callees:
 *     NtClose
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall PsspFreeLinkedHandleList(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  _QWORD *v3; // rbp
  __int64 v4; // rdi
  unsigned int v5; // r14d
  NTSTATUS result; // eax
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 )
  {
    v1 = a1;
    RegionSize = 0LL;
    BaseAddress = a1;
    v2 = a1;
    do
    {
      v3 = v2;
      v4 = 0LL;
      v5 = *((unsigned __int16 *)v2 + 5);
      v2 = (_QWORD *)*v1;
      v1 = (_QWORD *)*v1;
      if ( (_WORD)v5 )
      {
        do
        {
          NtClose((HANDLE)*((unsigned int *)v3 + v4 + 3));
          v4 = (unsigned int)(v4 + 1);
        }
        while ( (unsigned int)v4 < v5 );
      }
      RegionSize = 1LL;
      result = ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
      BaseAddress = v1;
    }
    while ( v1 );
  }
  return result;
}
