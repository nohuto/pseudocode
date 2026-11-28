/*
 * XREFs of DirtyPageRoutine @ 0x1C001C570
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C001C6E0 (NtfsAllocateRestartTableIndex.c)
 */

void __fastcall DirtyPageRoutine(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PLARGE_INTEGER OldestLsn,
        PLARGE_INTEGER NewestLsn,
        PVOID Context1,
        LARGE_INTEGER *Context2)
{
  __int64 v9; // rsi
  _QWORD *QuadPart; // rdx
  _DWORD *v12; // rax
  ULONG v13; // r9d
  int v14; // ebp
  __int64 v15; // r12
  __int64 v16; // rdi
  DWORD RestartTableIndex; // eax
  DWORD v18; // r15d
  unsigned __int16 *v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  LONGLONG v22; // rcx
  void *v23; // rcx
  _QWORD *Context2a; // [rsp+90h] [rbp+38h]

  v9 = FileObject[5];
  QuadPart = (_QWORD *)Context2->QuadPart;
  Context2a = (_QWORD *)Context2->QuadPart;
  if ( *(_DWORD *)(v9 - 12) )
  {
    v12 = (_DWORD *)Context2[5].QuadPart;
    v13 = Length >> 12;
    if ( v12 )
      *v12 += v13;
    if ( LOBYTE(Context2[4].LowPart)
      || *(unsigned __int16 *)QuadPart[26] * (v13 + *(unsigned __int16 *)(QuadPart[26] + 4LL)) + 24 > 0xF000 )
    {
      LOBYTE(Context2[4].LowPart) = 1;
    }
    else if ( v13 )
    {
      v14 = 0;
      v15 = v13;
      v16 = 0LL;
      do
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(QuadPart);
        v18 = RestartTableIndex;
        v19 = (unsigned __int16 *)Context2a[26];
        if ( (v19[3] & 1) != 0 )
          v20 = (__int64)v19 + (RestartTableIndex - 1) * *v19 + 24;
        else
          v20 = (__int64)v19 + RestartTableIndex;
        *(_DWORD *)(v20 + 4) = *(_DWORD *)(v9 - 12);
        v21 = 4096;
        if ( Length - v14 < 0x1000 )
          v21 = Length - v14;
        *(_DWORD *)(v20 + 8) = v21;
        v22 = FileOffset->QuadPart;
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 24) + 4836LL) )
        {
          *(_QWORD *)(v20 + 16) = v16 + v22;
          *(LARGE_INTEGER *)(v20 + 24) = *OldestLsn;
        }
        else
        {
          *(_QWORD *)(v20 + 20) = v16 + v22;
          *(LARGE_INTEGER *)(v20 + 28) = *OldestLsn;
        }
        if ( OldestLsn->QuadPart && OldestLsn->QuadPart < Context2[3].QuadPart )
        {
          v23 = (void *)Context2[2].QuadPart;
          if ( v23 )
            ObfDereferenceObject(v23);
          Context2[1].LowPart = v18;
          Context2[2].QuadPart = (LONGLONG)FileObject;
          Context2[3] = *OldestLsn;
          ObfReferenceObject(FileObject);
        }
        QuadPart = Context2a;
        v14 += 4096;
        v16 += 4096LL;
        --v15;
      }
      while ( v15 );
    }
  }
}
