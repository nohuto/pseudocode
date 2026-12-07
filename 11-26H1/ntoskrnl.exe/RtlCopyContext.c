/*
 * XREFs of RtlCopyContext
 * Callers:
 *     PspGetSetContextInternal
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     ?RtlpCopyKernelCetChunk@@YAJW4_RTL_CONTEXT_OPERATION_FLAGS@@PEAU_CONTEXT_EX@@111@Z
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpGetContextFlagsLocation
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlCopyContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT Source)
{
  NTSTATUS result; // eax
  int v7; // edx
  int *v8; // rax
  int *v9; // r8
  int v10; // r15d
  int v11; // ebx
  ULONG v12; // ebx
  NTSTATUS v13; // ebp
  char v14; // di
  int v15; // r14d
  struct _CONTEXT_EX *v16; // rsi
  struct _CONTEXT_EX *p_Xmm0; // r12
  int v18; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *ContextFlagsLocation; // [rsp+38h] [rbp-30h]
  struct _CONTEXT_EX *v20; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0;
  LODWORD(v20) = 0;
  result = RtlpValidateContextFlags(ContextFlags, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  ContextFlagsLocation = (_DWORD *)RtlpGetContextFlagsLocation((__int64)Context, ContextFlags);
  v8 = (int *)RtlpGetContextFlagsLocation((__int64)Source, v7);
  v10 = *v9;
  v11 = *v8;
  result = RtlpValidateContextFlags(ContextFlags | *v8 | *v9, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v12 = ContextFlags & v11;
  result = RtlpValidateContextFlags(v12, &v18);
  if ( result < 0 )
  {
    return result;
  }
  result = RtlpValidateContextFlags(v10, (int *)&v20);
  v13 = result;
  if ( result < 0 )
  {
    return result;
  }
  v14 = v18;
  v15 = (int)v20;
  if ( (~(_DWORD)v20 & v18) != 0 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  v20 = 0LL;
  RtlpCopyLegacyContext(0, (__int64)Context, v12, (__int64)Source);
  *ContextFlagsLocation |= v10;
  if ( (v15 & 0xFFFFFFFE) != 0 )
  {
    if ( (v12 & 0x10000) != 0 )
    {
      p_Xmm0 = (struct _CONTEXT_EX *)((char *)&Source->1 + 460);
      v16 = (struct _CONTEXT_EX *)((char *)&Context->1 + 460);
      if ( (v12 & 0x10020) == 0x10020 && (v10 & 0x10020) != 0x10020 )
      {
        *((_DWORD *)&Context->1 + 118) = 716;
      }
      goto LABEL_8;
    }
    if ( (ContextFlags & 0x100000) != 0 )
    {
      p_Xmm0 = (struct _CONTEXT_EX *)&Source[1];
      v16 = (struct _CONTEXT_EX *)&Context[1];
      goto LABEL_8;
    }
    if ( (ContextFlags & 0x200000) != 0 )
    {
      p_Xmm0 = (struct _CONTEXT_EX *)&Source->Xmm0;
      v16 = (struct _CONTEXT_EX *)&Context->Xmm0;
      goto LABEL_8;
    }
    if ( (ContextFlags & 0x400000) != 0 )
    {
      p_Xmm0 = (struct _CONTEXT_EX *)&Source->VectorRegister[9];
      v16 = (struct _CONTEXT_EX *)&Context->VectorRegister[9];
      goto LABEL_8;
    }
  }
  v16 = v20;
  p_Xmm0 = v20;
LABEL_8:
  if ( (v14 & 2) == 0
    || (result = RtlpCopyXStateChunk(0, (__int64)v16, (__int64)v16, (__int64)p_Xmm0, (__int64)p_Xmm0),
        v13 = result,
        result >= 0) )
  {
    if ( (v14 & 4) == 0 )
    {
      return v13;
    }
    result = RtlpCopyKernelCetChunk(RTL_CONTEXT_OPERATION_DEFAULT, v16, v16, p_Xmm0, p_Xmm0);
    v13 = result;
    if ( result >= 0 )
    {
      return v13;
    }
  }
  return result;
}
