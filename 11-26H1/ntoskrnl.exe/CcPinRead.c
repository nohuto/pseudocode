/*
 * XREFs of CcPinRead
 * Callers:
 *     <none>
 * Callees:
 *     CcAllocateObcb
 *     CcPinFileData
 *     CcUnpinData
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall CcPinRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags,
        PVOID *Bcb,
        PVOID *Buffer)
{
  char v6; // r14
  PVOID *v10; // rdi
  _DWORD *SharedCacheMap; // r13
  PVOID *v12; // r15
  __int64 v13; // rax
  BOOLEAN v14; // bl
  PVOID Obcb; // [rsp+58h] [rbp-50h] BYREF
  void *v17; // [rsp+60h] [rbp-48h] BYREF
  PVOID *v18; // [rsp+68h] [rbp-40h]
  __int64 v19; // [rsp+B0h] [rbp+8h] BYREF
  LONGLONG QuadPart; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v21; // [rsp+C0h] [rbp+18h]

  v6 = Flags;
  v17 = 0LL;
  v19 = 0LL;
  QuadPart = FileOffset->QuadPart;
  Obcb = 0LL;
  v10 = &Obcb;
  __incgsdword((4 * (Flags & 1)) | 0x89D8);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v12 = Buffer;
  v13 = v19;
  do
  {
    if ( Obcb )
    {
      if ( v10 == &Obcb )
      {
        Obcb = CcAllocateObcb(FileOffset, Length, (__int64)Obcb);
        v10 = (PVOID *)((char *)Obcb + 16);
        v18 = (PVOID *)((char *)Obcb + 16);
        *v12 = v17;
        v13 = v19;
      }
      Length += QuadPart - v13;
      v21 = Length;
      QuadPart = v13;
      v18 = ++v10;
    }
    LOBYTE(Flags) = (SharedCacheMap[38] & 0x200) == 0;
    if ( !(unsigned __int8)CcPinFileData(
                             (__int64)FileObject,
                             &QuadPart,
                             Length,
                             *(struct _KLOCK_ENTRIES **)&Flags,
                             0,
                             v6,
                             (__int64 *)v10,
                             (__int64 *)&v17,
                             &v19) )
    {
      __incgsdword(0x8A14u);
      v14 = 0;
      goto LABEL_12;
    }
    v13 = v19;
  }
  while ( v19 - QuadPart < Length );
  *Bcb = Obcb;
  if ( v10 == &Obcb )
  {
    *v12 = v17;
  }
  v14 = 1;
LABEL_12:
  __addgsdword(0x8A18u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( !v14 && Obcb )
  {
    CcUnpinData(Obcb);
  }
  return v14;
}
