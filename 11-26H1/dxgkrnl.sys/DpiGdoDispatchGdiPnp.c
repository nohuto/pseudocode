/*
 * XREFs of DpiGdoDispatchGdiPnp
 * Callers:
 *     DpiDispatchPnp
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdoDispatchGdiPnp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  _QWORD *Pool2; // rax
  ULONG_PTR v7; // rdi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = -1073741637;
  if ( CurrentStackLocation->MinorFunction == 7 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) + 64LL);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
    v7 = (ULONG_PTR)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      Pool2[1] = *(_QWORD *)(v5 + 152);
      ObfReferenceObject(*(PVOID *)(v5 + 152));
      v4 = 0;
      a2->IoStatus.Information = v7;
    }
    else
    {
      v4 = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 1596;
    }
  }
  else if ( CurrentStackLocation->MinorFunction != 8 )
  {
    WdLogSingleEntry1(2LL, CurrentStackLocation->MinorFunction);
    WdLogGlobalForLineNumber = 1627;
  }
  return v4;
}
