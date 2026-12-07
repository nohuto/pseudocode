/*
 * XREFs of IopGetEnvironmentVariableSysEnv
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIssueSystemEnvironmentRequest
 *     memmove
 */

__int64 __fastcall IopGetEnvironmentVariableSysEnv(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        _WORD *a3,
        __int128 *a4,
        void *a5,
        int *a6,
        _DWORD *a7)
{
  __int64 v8; // rax
  int v11; // ebx
  ULONG InputBufferLength; // ebp
  char *Pool2; // rax
  _DWORD *InputBuffer; // rsi
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int128 v17; // xmm0
  ULONG v18; // ebx
  _DWORD *v19; // rdi
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  __int64 v24[9]; // [rsp+50h] [rbp-48h] BYREF

  LODWORD(v24[0]) = 0;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  v11 = 2 * v8;
  InputBufferLength = 2 * v8 + 22;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, InputBufferLength, 'ySoI');
  InputBuffer = Pool2;
  if ( Pool2 )
  {
    v16 = v11 + 2;
    memmove(Pool2 + 20, a3, v16);
    v17 = *a4;
    InputBuffer[4] = v16;
    *(_OWORD *)InputBuffer = v17;
    v18 = *a6 + 8;
    v19 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'ySoI');
    if ( !v19 )
    {
      v15 = -1073741670;
LABEL_17:
      ExFreePoolWithTag(InputBuffer, 0);
      return v15;
    }
    v20 = IopIssueSystemEnvironmentRequest(0x520004u, 1u, 0LL, a2, InputBuffer, InputBufferLength, v19, v18, v24);
    v15 = v20;
    if ( v20 < 0 )
    {
      if ( v20 != -1073741789 )
      {
LABEL_16:
        ExFreePoolWithTag(v19, 0);
        goto LABEL_17;
      }
      v22 = LODWORD(v24[0]) - 8;
    }
    else
    {
      if ( a7 )
      {
        *a7 = *v19;
      }
      v21 = *a6;
      if ( (unsigned int)*a6 >= v19[1] )
      {
        v21 = v19[1];
      }
      memmove(a5, v19 + 2, v21);
      v22 = v19[1];
    }
    *a6 = v22;
    goto LABEL_16;
  }
  return (unsigned int)-1073741670;
}
