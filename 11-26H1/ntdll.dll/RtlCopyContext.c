/*
 * XREFs of RtlCopyContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 */

NTSTATUS RtlCopyContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT Source)
{
  ULONG v6; // eax
  NTSTATUS result; // eax
  bool v8; // dl
  int *p_ContextFlags; // r15
  int *v10; // rsi
  int v11; // r15d
  int v12; // esi
  ULONG v13; // r9d
  bool v14; // dl
  ULONG v15; // esi
  int v16; // r9d
  int v17; // r10d
  bool v18; // dl
  bool v19; // dl
  __int64 v20; // rcx
  M128A *XmmRegisters; // r14
  M128A *v22; // rbp
  NTSTATUS v23; // edi
  __int64 v24; // rcx
  _DWORD *v25; // [rsp+38h] [rbp-40h]
  int v26; // [rsp+88h] [rbp+10h]
  int v27; // [rsp+98h] [rbp+20h]

  v6 = ContextFlags & 0x10000;
  if ( ((ContextFlags & 0x10000) == 0 || (ContextFlags & 0x27FEFF80) != 0)
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && (ContextFlags & 0x7FFFFF0) != 0x200000
    && ((ContextFlags & 0x400000) == 0 || (ContextFlags & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v8 = (ContextFlags & 0x100040) != 1048640 && (ContextFlags & 0x10040) != 65600;
  }
  if ( !v8 && !SharedUserData.XState.EnabledFeatures || (ContextFlags & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v6 )
  {
    goto LABEL_13;
  }
  if ( (ContextFlags & 0x100000) != 0 )
  {
    p_ContextFlags = (int *)&Context->ContextFlags;
    v25 = &Context->ContextFlags;
    v10 = (int *)&Source->ContextFlags;
    goto LABEL_14;
  }
  if ( (ContextFlags & 0x200000) != 0 || (ContextFlags & 0x400000) != 0 )
  {
LABEL_13:
    p_ContextFlags = (int *)Context;
    v25 = Context;
    v10 = (int *)Source;
  }
  else
  {
    p_ContextFlags = 0LL;
    v25 = 0LL;
    v10 = 0LL;
  }
LABEL_14:
  v11 = *p_ContextFlags;
  v12 = *v10;
  v13 = ContextFlags | v12 | v11;
  if ( (v13 & 0x27FFFF80) != 0x10000
    && (v13 & 0x7FFFF20) != 0x100000
    && (v13 & 0x7FFFFF0) != 0x200000
    && ((v13 & 0x400000) == 0 || (v13 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v14 = 0;
  if ( (v13 & 0x400020) != 0x400020 )
  {
    v14 = (v13 & 0x100040) != 1048640 && (v13 & 0x10040) != 65600;
  }
  if ( !v14 && !SharedUserData.XState.EnabledFeatures || (v13 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v15 = ContextFlags & v12;
  if ( ((v15 & 0x10000) == 0 || (v15 & 0x27FEFF80) != 0)
    && (v15 & 0x7FFFF20) != 0x100000
    && (v15 & 0x7FFFFF0) != 0x200000
    && ((v15 & 0x400000) == 0 || (v15 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v16 = 1;
  v26 = 1;
  v17 = 1;
  v18 = 0;
  if ( (v15 & 0x400020) != 0x400020 )
  {
    v18 = (v15 & 0x100040) != 1048640 && (v15 & 0x10040) != 65600;
  }
  if ( v18 )
  {
    v27 = 0;
  }
  else
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v17 = 3;
    v27 = 2;
  }
  if ( (v15 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( (v11 & 0x27FFFF80) != 0x10000
    && (v11 & 0x7FFFF20) != 0x100000
    && (v11 & 0x7FFFFF0) != 0x200000
    && ((v11 & 0x400000) == 0 || (v11 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v19 = 0;
  v20 = v11 & 0x400020;
  if ( (_DWORD)v20 != 4194336 )
  {
    v19 = (v11 & 0x100040) != 1048640 && (v11 & 0x10040) != 65600;
  }
  if ( !v19 )
  {
    if ( SharedUserData.XState.EnabledFeatures )
    {
      v16 = 3;
      v26 = 3;
      goto LABEL_43;
    }
    return STATUS_NOT_SUPPORTED;
  }
LABEL_43:
  if ( (v11 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( (~v16 & v17) != 0 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  XmmRegisters = 0LL;
  v22 = 0LL;
  v23 = 0;
  RtlpCopyLegacyContext(v20, (__int64)Context, v15, (__int64)Source);
  *v25 |= v11;
  if ( (v26 & 0xFFFFFFFE) != 0 )
  {
    if ( (v15 & 0x10000) != 0 )
    {
      XmmRegisters = (M128A *)((char *)&Source->1 + 460);
      v22 = (M128A *)((char *)&Context->1 + 460);
      LOBYTE(v24) = (v15 & 0x10020) == 65568;
      if ( ((unsigned __int8)v24 & ((v11 & 0x10020) != 65568)) != 0 )
      {
        *((_DWORD *)&Context->1 + 118) = 716;
      }
    }
    else if ( (ContextFlags & 0x100000) != 0 )
    {
      XmmRegisters = (M128A *)&Source[1];
      v22 = (M128A *)&Context[1];
    }
    else if ( (ContextFlags & 0x200000) != 0 )
    {
      XmmRegisters = Source->FltSave.XmmRegisters;
      v22 = Context->FltSave.XmmRegisters;
    }
    else if ( (ContextFlags & 0x400000) != 0 )
    {
      XmmRegisters = &Source->VectorRegister[9];
      v22 = &Context->VectorRegister[9];
    }
  }
  if ( !v27 )
  {
    return v23;
  }
  result = RtlpCopyXStateChunk(v24, (__int64)v22, (__int64)v22, (__int64)XmmRegisters, (__int64)XmmRegisters);
  v23 = result;
  if ( result >= 0 )
  {
    return v23;
  }
  return result;
}
