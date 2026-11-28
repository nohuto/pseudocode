/*
 * XREFs of ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z @ 0x1801EE684
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1801EE530 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRunAsNewUser::s_ShareMemory(const unsigned __int16 *a1, _OWORD *a2, __int64 a3, void **a4)
{
  unsigned int Error; // ebx
  HANDLE FileMappingW; // rax
  void *v8; // rdi
  _OWORD *v9; // rax
  const void *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1

  Error = 0;
  *a4 = 0LL;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0xC80u, a1);
  v8 = FileMappingW;
  if ( FileMappingW )
  {
    v9 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0xC80uLL);
    v10 = v9;
    if ( v9 )
    {
      v11 = 25LL;
      do
      {
        *v9 = *a2;
        v9[1] = a2[1];
        v9[2] = a2[2];
        v9[3] = a2[3];
        v9[4] = a2[4];
        v9[5] = a2[5];
        v9[6] = a2[6];
        v9 += 8;
        v12 = a2[7];
        a2 += 8;
        *(v9 - 1) = v12;
        --v11;
      }
      while ( v11 );
      UnmapViewOfFile(v10);
      *a4 = v8;
    }
    else
    {
      Error = ResultFromKnownLastError();
      CloseHandle(v8);
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
