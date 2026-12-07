/*
 * XREFs of IopMarkApcRoutineIfAsynchronousIo32
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopReadFile
 *     IopReadFileScatter
 *     IopValidateAndGetWriteParameters
 *     IopWriteFileGather
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 * Callees:
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

unsigned __int64 __fastcall IopMarkApcRoutineIfAsynchronousIo32(unsigned int **a1, __int64 *a2, char a3)
{
  unsigned __int64 result; // rax
  __int16 v6; // cx
  __int64 v7; // rdi
  unsigned int *ULongFromUser; // rbx
  int v9; // eax

  result = (unsigned __int64)KeGetCurrentThread()->ApcState.Process;
  if ( *(_QWORD *)(result + 784) )
  {
    v6 = *(_WORD *)(result + 1772);
    result = 332LL;
    if ( v6 == 332 || (result = 452LL, v6 == 452) )
    {
      if ( !a3 )
      {
        v7 = *a2;
        ULongFromUser = (unsigned int *)(unsigned int)RtlReadULongFromUser(*a1);
        v9 = RtlReadULongFromUser(ULongFromUser);
        result = RtlWriteULongToUser((_DWORD *)(unsigned int)ULongFromUser, v9);
        *a1 = ULongFromUser;
        *a2 = v7 | 1;
      }
    }
  }
  return result;
}
