/*
 * XREFs of IconOverlayManagerTerminate @ 0x1801A6670
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18001E04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 IconOverlayManagerTerminate()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = _InterlockedExchange64(&qword_180728A78, 0LL);
  if ( v0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
