/*
 * XREFs of RtlpComputeDllPathWithOptions
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall RtlpComputeDllPathWithOptions(__int16 a1, __int64 a2)
{
  int v4; // eax
  int v5; // r8d
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // r9
  __int64 v10; // rax
  _DWORD *v11; // rbx
  bool v13; // zf
  _DWORD v14[14]; // [rsp+20h] [rbp-38h] BYREF

  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v4 = v14[0];
  v5 = a1 & 0x100;
  if ( (a1 & 0x100) != 0 )
  {
    v4 = 5;
  }
  v14[0] = v4;
  v6 = v5 != 0;
  v7 = v5 != 0;
  if ( (a1 & 0x200) != 0 )
  {
    v14[v7] = 1;
    v6 = (v5 != 0) + 1;
    v7 = (v5 != 0) + 1LL;
  }
  if ( (a1 & 0x400) != 0 )
  {
    v13 = LdrpDllDirectory.Length == 0;
    v14[v7] = 6;
    if ( v13 )
    {
      ++v6;
    }
    else
    {
      v14[v6 + 1] = 0;
      v6 += 2;
    }
  }
  if ( (a1 & 0x4800) != 0 )
  {
    v8 = v6++;
    v14[v8] = 7;
  }
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x20000000) == 0 || (v9 = 1, (a1 & 0x800) == 0) )
  {
    v9 = 0;
  }
  if ( (_WORD)LdrpAppPackagesPath )
  {
    v10 = v6++;
    v14[v10] = 8;
  }
  v11 = RtlpComputePath((__int64)v14, v6, a2, v9);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v11 )
  {
    *((_BYTE *)v11 + 116) = 1;
  }
  return v11;
}
