/*
 * XREFs of RtlQueryProcessModuleInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 *     memset$thunk$772440563353939046
 *     RtlpCommitQueryDebugInfo
 *     RtlpDeCommitQueryDebugInfo
 */

__int64 __fastcall RtlQueryProcessModuleInformation(_QWORD *a1, __int16 a2, PRTL_DEBUG_INFORMATION a3)
{
  unsigned __int64 v5; // rbp
  int v6; // r15d
  unsigned int ProcessModuleInformationEx2; // eax
  unsigned int v8; // r10d
  SIZE_T OffsetFree; // rdx
  unsigned __int64 v10; // rax
  unsigned int v11; // r12d
  char *DebugInfo; // rax
  char *v13; // rbx
  int v14; // eax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  size_t Size; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0;
  LODWORD(Size) = 0;
  v5 = (a1 == 0LL ? 2 : 0) | (unsigned __int64)((a2 & 0x40) != 0);
  v6 = a2 & 0x100;
  if ( (a2 & 0x100) != 0 )
  {
    ProcessModuleInformationEx2 = LdrQueryProcessModuleInformationEx2(a1, v5, 0LL, 0, (unsigned int *)&Size);
  }
  else
  {
    ProcessModuleInformationEx2 = LdrQueryProcessModuleInformationEx(a1, v5, 0LL, 0, (unsigned int *)&Size);
  }
  v8 = ProcessModuleInformationEx2;
  if ( ProcessModuleInformationEx2 == -1073741820 )
  {
    OffsetFree = a3->OffsetFree;
    v10 = 0LL;
    v11 = Size;
    if ( a3->ViewSize >= OffsetFree )
    {
      v10 = a3->ViewSize - OffsetFree;
    }
    if ( v10 < (unsigned int)Size )
    {
      return 3221225507LL;
    }
    DebugInfo = RtlpCommitQueryDebugInfo(a3, Size);
    v13 = DebugInfo;
    if ( DebugInfo )
    {
      memset_thunk_772440563353939046(DebugInfo, 0, v11);
      if ( v6 )
      {
        v14 = LdrQueryProcessModuleInformationEx2(a1, v5, v13, Size, &v16);
      }
      else
      {
        v14 = LdrQueryProcessModuleInformationEx(a1, v5, (PRTL_PROCESS_MODULES)v13, Size, &v16);
      }
      if ( v14 >= 0 )
      {
        a3->Modules = (PRTL_PROCESS_MODULES)v13;
        return 0LL;
      }
      RtlpDeCommitQueryDebugInfo(a3, (__int64)v13, Size);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v8;
}
