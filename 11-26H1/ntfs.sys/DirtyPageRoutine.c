/*
 * XREFs of DirtyPageRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAllocateRestartTableIndex
 */

void __fastcall DirtyPageRoutine(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PLARGE_INTEGER OldestLsn,
        PLARGE_INTEGER NewestLsn,
        PVOID Context1,
        LARGE_INTEGER *Context2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r15
  LONGLONG QuadPart; // r14
  _DWORD *v11; // rax
  ULONG v12; // ebp
  ULONG i; // ebx
  ULONG RestartTableIndex; // eax
  unsigned __int16 *v15; // r8
  ULONG v16; // r12d
  char *v17; // rcx
  ULONG v18; // eax
  LONGLONG v19; // r8
  void *v20; // rcx

  SectionObjectPointer = FileObject->SectionObjectPointer;
  QuadPart = Context2->QuadPart;
  if ( HIDWORD(SectionObjectPointer[-1].SharedCacheMap) )
  {
    v11 = (_DWORD *)Context2[5].QuadPart;
    v12 = Length >> 12;
    if ( v11 )
    {
      *v11 += v12;
    }
    if ( LOBYTE(Context2[4].LowPart)
      || **(unsigned __int16 **)(QuadPart + 208) * (v12 + *(unsigned __int16 *)(*(_QWORD *)(QuadPart + 208) + 4LL)) + 24 > 0xF000 )
    {
      LOBYTE(Context2[4].LowPart) = 1;
    }
    else
    {
      for ( i = 0; i < v12; ++i )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Context1, QuadPart);
        v15 = *(unsigned __int16 **)(QuadPart + 208);
        v16 = RestartTableIndex;
        if ( (v15[3] & 1) != 0 )
        {
          v17 = (char *)v15 + (RestartTableIndex - 1) * *v15 + 24;
        }
        else
        {
          v17 = (char *)v15 + RestartTableIndex;
        }
        *((_DWORD *)v17 + 1) = HIDWORD(SectionObjectPointer[-1].SharedCacheMap);
        v18 = 4096;
        if ( Length - (i << 12) < 0x1000 )
        {
          v18 = Length - (i << 12);
        }
        *((_DWORD *)v17 + 2) = v18;
        v19 = FileOffset->QuadPart + (i << 12);
        if ( *((_DWORD *)SectionObjectPointer[1].DataSectionObject + 1223) )
        {
          *((_QWORD *)v17 + 2) = v19;
          *((LARGE_INTEGER *)v17 + 3) = *OldestLsn;
        }
        else
        {
          *(_QWORD *)(v17 + 20) = v19;
          *(LARGE_INTEGER *)(v17 + 28) = *OldestLsn;
        }
        if ( OldestLsn->QuadPart && OldestLsn->QuadPart < Context2[3].QuadPart )
        {
          v20 = (void *)Context2[2].QuadPart;
          if ( v20 )
          {
            ObfDereferenceObject(v20);
          }
          Context2[1].LowPart = v16;
          Context2[2].QuadPart = (LONGLONG)FileObject;
          Context2[3] = *OldestLsn;
          ObfReferenceObject(FileObject);
        }
      }
    }
  }
}
