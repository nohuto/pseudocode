/*
 * XREFs of ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z @ 0x1802BEA68
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1802BE8D0 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CRunAsNewUser::s_ShareMemory(LPCWSTR lpName, const void *Src, __int64 a3, void **a4)
{
  HANDLE FileMappingW; // rax
  void *v7; // rdi
  void *v8; // rax
  const void *v9; // rbx
  unsigned int Error; // ebx

  *a4 = 0LL;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0xC80u, lpName);
  v7 = FileMappingW;
  if ( FileMappingW )
  {
    v8 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0xC80uLL);
    v9 = v8;
    if ( v8 )
    {
      memcpy_0(v8, Src, 0xC80uLL);
      UnmapViewOfFile(v9);
      Error = 0;
      *a4 = v7;
    }
    else
    {
      Error = ResultFromKnownLastError();
      CloseHandle(v7);
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
