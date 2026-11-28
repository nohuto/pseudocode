/*
 * XREFs of ?GetParameter@@YAJPEBGPEAURUNASNEWUSERPARAM@@@Z @ 0x1801EDE14
 * Callers:
 *     RunAsNewUser_RunDLLW @ 0x1801EEBC0 (RunAsNewUser_RunDLLW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GetParameter(LPCWSTR lpName, struct RUNASNEWUSERPARAM *a2)
{
  HANDLE v3; // rax
  unsigned int Error; // ebx
  void *v5; // r14
  const WCHAR *v6; // rax
  const WCHAR *v7; // rdi
  HANDLE v8; // rbp
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  __int128 v11; // xmm1

  v3 = OpenFileMappingW(4u, 0, lpName);
  Error = 0;
  v5 = v3;
  if ( v3 )
  {
    v6 = (const WCHAR *)MapViewOfFile(v3, 4u, 0, 0, 0xC80uLL);
    v7 = v6;
    if ( v6 )
    {
      v8 = OpenEventW(2u, 0, v6);
      if ( v8 )
      {
        v9 = 25LL;
        v10 = v7;
        do
        {
          *(_OWORD *)a2 = *(_OWORD *)v10;
          *((_OWORD *)a2 + 1) = *((_OWORD *)v10 + 1);
          *((_OWORD *)a2 + 2) = *((_OWORD *)v10 + 2);
          *((_OWORD *)a2 + 3) = *((_OWORD *)v10 + 3);
          *((_OWORD *)a2 + 4) = *((_OWORD *)v10 + 4);
          *((_OWORD *)a2 + 5) = *((_OWORD *)v10 + 5);
          *((_OWORD *)a2 + 6) = *((_OWORD *)v10 + 6);
          a2 = (struct RUNASNEWUSERPARAM *)((char *)a2 + 128);
          v11 = *((_OWORD *)v10 + 7);
          v10 += 64;
          *((_OWORD *)a2 - 1) = v11;
          --v9;
        }
        while ( v9 );
        SetEvent(v8);
        CloseHandle(v8);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      UnmapViewOfFile(v7);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
