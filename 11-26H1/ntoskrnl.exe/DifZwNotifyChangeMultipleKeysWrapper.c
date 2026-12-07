/*
 * XREFs of DifZwNotifyChangeMultipleKeysWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwNotifyChangeMultipleKeys
 */

__int64 __fastcall DifZwNotifyChangeMultipleKeysWrapper(
        void *a1,
        ULONG a2,
        OBJECT_ATTRIBUTES *a3,
        void *a4,
        void (__stdcall *ApcRoutine)(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved),
        PVOID ApcContext,
        struct _IO_STATUS_BLOCK *IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v16; // rsi
  int v17; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v19; // r14
  __int128 *i; // rbx
  BOOLEAN v21; // di
  _QWORD **v22; // rsi
  _QWORD *j; // rbx
  PVOID v25; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN v26; // [rsp+68h] [rbp-59h]
  ULONG v27; // [rsp+6Ch] [rbp-55h]
  PVOID v28; // [rsp+70h] [rbp-51h]
  BOOLEAN v29; // [rsp+78h] [rbp-49h]
  ULONG v30; // [rsp+7Ch] [rbp-45h]
  struct _IO_STATUS_BLOCK *v31; // [rsp+80h] [rbp-41h]
  PVOID v32; // [rsp+88h] [rbp-39h]
  void (__stdcall *v33)(PVOID, PIO_STATUS_BLOCK, ULONG); // [rsp+90h] [rbp-31h]
  void *v34; // [rsp+98h] [rbp-29h]
  OBJECT_ATTRIBUTES *v35; // [rsp+A0h] [rbp-21h]
  ULONG v36; // [rsp+A8h] [rbp-19h]
  void *v37; // [rsp+B0h] [rbp-11h]
  unsigned int v38; // [rsp+B8h] [rbp-9h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(&v25, 0, 0x60uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1086);
  v16 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v17 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v17 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v17 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v25 = ReturnAddressForWrappers;
LABEL_7:
  v37 = a1;
  v33 = ApcRoutine;
  v32 = ApcContext;
  v31 = IoStatusBlock;
  v30 = CompletionFilter;
  v29 = WatchTree;
  v28 = Buffer;
  v27 = BufferSize;
  v26 = Asynchronous;
  v36 = a2;
  v35 = a3;
  v34 = a4;
  if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
    || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v16 + 4); i != v16 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v25);
      }
    }
    if ( v19 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v38 = ZwNotifyChangeMultipleKeys(
          a1,
          a2,
          a3,
          a4,
          ApcRoutine,
          ApcContext,
          IoStatusBlock,
          CompletionFilter,
          WatchTree,
          Buffer,
          BufferSize,
          Asynchronous);
  if ( v16 )
  {
    if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
      || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v22 = (_QWORD **)(v16 + 3);
      for ( j = *v22; j != v22; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v25);
        }
      }
      if ( v21 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v38;
}
