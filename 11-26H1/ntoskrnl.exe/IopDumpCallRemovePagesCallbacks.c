/*
 * XREFs of IopDumpCallRemovePagesCallbacks
 * Callers:
 *     IoAddPagesForPartialKernelDump
 *     IoWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopLogCallbackError
 *     IopRemovePageDumpRange
 *     IoSetBugCheckProgressFlag
 *     KeValidateBugCheckCallbackRecord
 */

char __fastcall IopDumpCallRemovePagesCallbacks(int a1)
{
  _UNKNOWN **v1; // rax
  __int64 v3; // rdi
  int v4; // r14d
  signed int v5; // eax
  __int128 v7; // [rsp+38h] [rbp-50h] BYREF
  __int128 v8; // [rsp+48h] [rbp-40h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  char v10; // [rsp+98h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+20h]

  v1 = &retaddr;
  v7 = 0LL;
  v8 = 0LL;
  v3 = KeBugCheckAddRemovePagesCallbackListHead;
  v11 = &KeBugCheckAddRemovePagesCallbackListHead;
  while ( 1 )
  {
    v12 = v3;
    if ( (__int64 *)v3 == &KeBugCheckAddRemovePagesCallbackListHead )
    {
      break;
    }
    LOBYTE(v1) = KeValidateBugCheckCallbackRecord(v3, 6, &v11);
    if ( (_BYTE)v1 )
    {
      *(_QWORD *)&v7 = 0LL;
      HIDWORD(v7) = a1;
      v4 = 0;
      do
      {
        v8 = 0uLL;
        DWORD2(v7) = 0;
        v10 = 0;
        guard_dispatch_icall_no_overrides(6LL, v3, &v7);
        if ( v4 >= 0 )
        {
          if ( *((_QWORD *)&v8 + 1) )
          {
            v5 = IopRemovePageDumpRange((__int64)&v7, &v10);
            v4 = v5;
            if ( v5 < 0 )
            {
              IopLogCallbackError(0x1060001u, v5, v3);
            }
          }
        }
      }
      while ( v10 );
      if ( v4 < 0 )
      {
        *(_BYTE *)(v3 + 45) = 4;
        LOBYTE(v1) = 4;
      }
      else
      {
        LOBYTE(v1) = 3;
      }
      *(_BYTE *)(v3 + 44) = (_BYTE)v1;
    }
    else if ( !v11 )
    {
      return (char)v1;
    }
    v3 = *(_QWORD *)v3;
  }
  return (char)v1;
}
