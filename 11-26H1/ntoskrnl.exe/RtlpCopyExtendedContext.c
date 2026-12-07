/*
 * XREFs of RtlpCopyExtendedContext
 * Callers:
 *     KiDispatchException
 *     KiInitializeUserApc
 *     RtlCopyExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpWriteExtendedContext
 * Callees:
 *     ?RtlpCopyKernelCetChunk@@YAJW4_RTL_CONTEXT_OPERATION_FLAGS@@PEAU_CONTEXT_EX@@111@Z
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 */

__int64 __fastcall RtlpCopyExtendedContext(
        __int32 a1,
        struct _CONTEXT_EX *a2,
        struct _CONTEXT_EX *a3,
        int a4,
        struct _CONTEXT_EX *a5,
        struct _CONTEXT_EX *a6)
{
  char v8; // r14
  bool v9; // cl
  __int64 result; // rax
  struct _CONTEXT_EX *v11; // rbx
  struct _CONTEXT_EX *v12; // rdi
  __int64 Offset; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ecx

  if ( (a4 & 0x27FFFF80) != 0x10000
    && (a4 & 0x7FFFF20) != 0x100000
    && ((a4 & 0x200000) == 0 || (a4 & 0x7DFFFF0) != 0)
    && (a4 & 0x7FFFF00) != 0x400000 )
  {
    return 3221225485LL;
  }
  v8 = 1;
  v9 = 0;
  if ( (a4 & 0x400020) != 0x400020 )
  {
    v9 = (a4 & 0x100040) != 1048640 && (a4 & 0x10040) != 65600;
  }
  if ( !v9 )
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return 3221225659LL;
    }
    v8 = 3;
  }
  if ( (a4 & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return 3221225659LL;
    }
    v8 |= 4u;
  }
  v11 = a2;
  if ( a3 )
  {
    v11 = a3;
  }
  v12 = a5;
  if ( a6 )
  {
    v12 = a6;
  }
  Offset = v11->Legacy.Offset;
  v14 = v12->Legacy.Offset;
  if ( (_DWORD)Offset != (_DWORD)v14 || v11->Legacy.Length < v12->Legacy.Length )
  {
    return 3221225485LL;
  }
  RtlpCopyLegacyContext(a1, (__int64)a2 + Offset, a4, (__int64)a5 + v14);
  if ( (v8 & 2) == 0
    || (result = RtlpCopyXStateChunk(a1, (__int64)a2, (__int64)v11, (__int64)a5, (__int64)v12), (int)result >= 0) )
  {
    if ( (v8 & 4) != 0 )
    {
      v15 = RtlpCopyKernelCetChunk((enum _RTL_CONTEXT_OPERATION_FLAGS)a1, a2, v11, a5, v12);
      v16 = 0;
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
      return v16;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
