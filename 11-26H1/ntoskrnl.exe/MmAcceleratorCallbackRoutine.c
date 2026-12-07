/*
 * XREFs of MmAcceleratorCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     MiAcceptNewAccelerators
 *     MiDeleteHardwareAccelerators
 */

void __fastcall MmAcceleratorCallbackRoutine(__int64 a1)
{
  __int64 v2; // rcx

  if ( !byte_140E368C4 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(a1 + 4) )
    {
      MiDeleteHardwareAccelerators(v2, 0);
    }
    else if ( *(int *)(v2 + 4) >= 0 && *(_DWORD *)(v2 + 8) )
    {
      if ( *(_DWORD *)(v2 + 24) )
      {
        MiAcceptNewAccelerators((ULONG ****)v2);
      }
    }
  }
}
