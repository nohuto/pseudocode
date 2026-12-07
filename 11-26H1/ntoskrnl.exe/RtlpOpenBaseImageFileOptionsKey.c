/*
 * XREFs of RtlpOpenBaseImageFileOptionsKey
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileExecutionOptions
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     ZwClose
 */

NTSTATUS __fastcall RtlpOpenBaseImageFileOptionsKey(_QWORD *a1)
{
  void *CurrentServerSiloGlobals; // rbx
  HANDLE v3; // rcx
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = (HANDLE)*((_QWORD *)CurrentServerSiloGlobals + 152);
  Handle = v3;
  if ( v3 )
  {
LABEL_2:
    *a1 = v3;
    return 0;
  }
  result = RtlpOpenBaseImageFileOptionsKeyEx(&Handle);
  if ( result >= 0 )
  {
    v3 = Handle;
    if ( !RtlpDisableIFEOCaching )
    {
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)CurrentServerSiloGlobals + 152,
             (signed __int64)Handle,
             0LL) )
      {
        ZwClose(v3);
        v3 = (HANDLE)*((_QWORD *)CurrentServerSiloGlobals + 152);
      }
    }
    goto LABEL_2;
  }
  return result;
}
