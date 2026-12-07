/*
 * XREFs of RtlpCopyExtendedContext
 * Callers:
 *     RtlCopyExtendedContext
 * Callees:
 *     ?RtlpCopyKernelCetChunk@@YAJW4_RTL_CONTEXT_OPERATION_FLAGS@@PEAU_CONTEXT_EX@@111@Z
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlpCopyExtendedContext(
        __int64 a1,
        struct _CONTEXT_EX *a2,
        __int64 a3,
        int a4,
        struct _CONTEXT_EX *a5)
{
  __int64 result; // rax
  __int64 v8; // rcx
  struct _CONTEXT_EX *v9; // rbx
  __int64 Offset; // rcx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0;
  result = RtlpValidateContextFlags2(a4, &v13, &SharedUserData.XState.EnabledFeatures);
  if ( (int)result >= 0 )
  {
    v9 = a5;
    if ( (v13 & 1) != 0 )
    {
      Offset = a2->Legacy.Offset;
      if ( (_DWORD)Offset != a5->Legacy.Offset || a2->Legacy.Length < a5->Legacy.Length )
      {
        return 3221225485LL;
      }
      RtlpCopyLegacyContext(Offset, (__int64)a2 + Offset, a4, (__int64)a5 + a5->Legacy.Offset);
    }
    if ( (v13 & 2) == 0
      || (result = RtlpCopyXStateChunk(v8, (__int64)a2, (__int64)a2, (__int64)v9, (__int64)v9), (int)result >= 0) )
    {
      if ( (v13 & 4) != 0 )
      {
        v11 = RtlpCopyKernelCetChunk((enum _RTL_CONTEXT_OPERATION_FLAGS)v8, a2, a2, v9, v9);
        v12 = 0;
        if ( v11 < 0 )
        {
          return (unsigned int)v11;
        }
        return v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}
