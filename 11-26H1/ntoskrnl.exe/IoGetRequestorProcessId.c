/*
 * XREFs of IoGetRequestorProcessId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall IoGetRequestorProcessId(PIRP Irp)
{
  PETHREAD Thread; // rax
  CCHAR ApcEnvironment; // dl
  unsigned __int64 Process; // rax

  if ( (Irp->Flags & 0x2000) != 0 )
  {
    Process = Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
  }
  else
  {
    Thread = Irp->Tail.Overlay.Thread;
    if ( !Thread )
    {
      return 0;
    }
    ApcEnvironment = Irp->ApcEnvironment;
    if ( ApcEnvironment )
    {
      if ( ApcEnvironment != 1 )
      {
        return 0;
      }
      Process = (unsigned __int64)Thread->ApcState.Process;
    }
    else
    {
      Process = (unsigned __int64)Thread->Process;
    }
  }
  if ( Process )
  {
    return *(_DWORD *)(Process + 464);
  }
  return 0;
}
