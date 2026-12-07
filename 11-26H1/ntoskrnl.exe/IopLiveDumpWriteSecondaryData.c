/*
 * XREFs of IopLiveDumpWriteSecondaryData
 * Callers:
 *     IopLiveDumpWriteDumpFile
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpWriteBuffer
 */

NTSTATUS __fastcall IopLiveDumpWriteSecondaryData(
        HANDLE FileHandle,
        __int64 a2,
        LARGE_INTEGER *a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  NTSTATUS result; // eax
  ULONG v11; // r8d
  __int64 v12; // r13
  __int64 v13; // rbx
  _DWORD Buffer[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+3Ch] [rbp-3Ch]
  _OWORD v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v6 = 0LL;
  memset(v17, 0, sizeof(v17));
  if ( v5 )
  {
    v15 = 16;
    Buffer[0] = 1886221636;
    Buffer[1] = 1651469378;
    v16 = NtBuildNumber;
    result = IopLiveDumpWriteBuffer(FileHandle, Buffer, 0x10u, a3, a5, 0);
    if ( result >= 0 )
    {
      v6 = v15;
      v11 = 32;
      LODWORD(v17[0]) = 32;
      *((_QWORD *)&v17[1] + 1) = 0LL;
      while ( 1 )
      {
        *(_OWORD *)((char *)v17 + 4) = *(_OWORD *)v5;
        DWORD1(v17[1]) = *(_DWORD *)(v5 + 24);
        result = IopLiveDumpWriteBuffer(FileHandle, v17, v11, a3, a5, 0);
        if ( result < 0 )
        {
          break;
        }
        v6 += LODWORD(v17[0]);
        v12 = v6;
        result = IopLiveDumpWriteBuffer(FileHandle, *(PVOID *)(v5 + 16), *(_DWORD *)(v5 + 24), a3, a5, 0);
        if ( result < 0 )
        {
          break;
        }
        v13 = *(unsigned int *)(v5 + 24);
        v5 = *(_QWORD *)(v5 + 32);
        v6 = v12 + v13;
        if ( !v5 )
        {
          break;
        }
        v11 = v17[0];
      }
    }
  }
  else
  {
    result = 0;
  }
  if ( a4 )
  {
    *a4 = v6;
  }
  return result;
}
