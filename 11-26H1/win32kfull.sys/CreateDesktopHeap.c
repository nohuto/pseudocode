/*
 * XREFs of CreateDesktopHeap
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 */

PVOID __fastcall CreateDesktopHeap(__int64 *a1, unsigned int a2)
{
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  int v6; // eax
  __int64 Heap; // rax
  ULONG_PTR v9; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+48h] [rbp-8h] BYREF
  PVOID Section; // [rsp+80h] [rbp+30h] BYREF
  PVOID MappedBase; // [rsp+88h] [rbp+38h] BYREF

  v4 = a2 + 4096LL;
  v9 = v4;
  Section = 0LL;
  v5 = MmCreateSection((__int64)&Section, 983071LL, 0LL, (__int64)&v9);
  if ( v5 < 0 )
  {
    SetLastNtError(v5);
  }
  else
  {
    ObDeleteCapturedInsertInfo((__int64)Section);
    MappedBase = 0LL;
    ViewSize = v4;
    v6 = MmMapViewInSessionSpace(Section, &MappedBase, &ViewSize);
    if ( v6 < 0 )
    {
      SetLastNtError(v6);
    }
    else
    {
      Heap = UserCreateHeap((__int64)Section, 0LL, (__int64)MappedBase, a2, (__int64)UserCommitDesktopMemory);
      if ( Heap )
      {
        *a1 = Heap;
        return Section;
      }
      UserSetLastError(8);
      MmUnmapViewInSessionSpace(MappedBase);
    }
    ObfDereferenceObject(Section);
    *a1 = 0LL;
  }
  return 0LL;
}
