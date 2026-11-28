/*
 * XREFs of ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x18043F7F0
 * Callers:
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18043F4F4 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _CopyStreamUpdateProgress(
        struct IProgressDialog *a1,
        struct ITransferAdviseSink *a2,
        struct IFileOperationProgressSink *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // ebp
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 i; // rdi

  v6 = 0;
  v7 = a4;
  if ( !a1 )
  {
    if ( a2 )
    {
      return ((unsigned int (__fastcall *)(struct ITransferAdviseSink *, unsigned __int64, unsigned __int64, _QWORD, _DWORD, _DWORD, _DWORD))a2->lpVtbl->UpdateProgress)(
               a2,
               a4,
               a5,
               0LL,
               0,
               0,
               0);
    }
    else
    {
      if ( !a3 )
        return v6;
      for ( i = a5; i > 0xFFFFFFFF; i >>= 1 )
        v7 >>= 1;
      return ((unsigned int (__fastcall *)(struct IFileOperationProgressSink *, _QWORD, _QWORD))a3->lpVtbl->UpdateProgress)(
               a3,
               (unsigned int)i,
               (unsigned int)v7);
    }
  }
  if ( ((unsigned int (__fastcall *)(struct IProgressDialog *))a1->lpVtbl->SetLine)(a1) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v9 = v7 + a6;
    v10 = a5;
    if ( v9 < a5 )
      v10 = v9;
    ((void (__fastcall *)(struct IProgressDialog *, unsigned __int64, unsigned __int64))a1->lpVtbl->Timer)(a1, v10, a5);
  }
  return v6;
}
