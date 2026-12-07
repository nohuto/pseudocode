/*
 * XREFs of IopSetEnvironmentVariableSysEnv
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIssueSystemEnvironmentRequest
 *     memmove
 */

__int64 __fastcall IopSetEnvironmentVariableSysEnv(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        _WORD *a3,
        __int128 *a4,
        void *Src,
        unsigned int Size,
        int a7)
{
  __int64 v7; // rax
  int v11; // ebp
  ULONG InputBufferLength; // r15d
  _DWORD *Pool2; // rax
  _DWORD *InputBuffer; // rdi
  unsigned int v15; // ebx
  __int128 v16; // xmm0

  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a3[v7] );
  v11 = 2 * v7;
  InputBufferLength = 2 * v7 + Size + 34;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, InputBufferLength, 'ySoI');
  InputBuffer = Pool2;
  if ( Pool2 )
  {
    v16 = *a4;
    *Pool2 = 0;
    *((_OWORD *)Pool2 + 1) = v16;
    Pool2[3] = a7;
    memmove(Pool2 + 8, a3, (unsigned int)(v11 + 2));
    memmove((char *)InputBuffer + (unsigned int)(v11 + 2) + 32, Src, Size);
    InputBuffer[1] = v11 + 34;
    InputBuffer[2] = Size;
    v15 = IopIssueSystemEnvironmentRequest(0x520008u, 1u, 0LL, a2, InputBuffer, InputBufferLength, 0LL, 0, 0LL);
    ExFreePoolWithTag(InputBuffer, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v15;
}
