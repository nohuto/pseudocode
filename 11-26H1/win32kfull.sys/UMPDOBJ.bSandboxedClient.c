/*
 * XREFs of ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?CopyFromUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToClientFromUmpd@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 *     ?ZeroUserMemory@UMPDOBJ@@QEAAXPEAX_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UMPDOBJ::bSandboxedClient(UMPDOBJ *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    return *((_DWORD *)this + 106) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
  }
  return v1;
}
