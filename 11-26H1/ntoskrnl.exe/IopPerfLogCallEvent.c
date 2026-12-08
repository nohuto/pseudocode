/*
 * XREFs of IopPerfLogCallEvent
 * Callers:
 *     IopPerfCallDriver
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall IopPerfLogCallEvent(__int64 a1, IRP *a2, int a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG Flags; // eax
  _QWORD *p_Type; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-20h]
  _QWORD v10[2]; // [rsp+58h] [rbp-18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = 0;
  v7 = 0LL;
  v8 = 0LL;
  LODWORD(v7) = CurrentStackLocation[-1].MajorFunction;
  DWORD1(v7) = CurrentStackLocation[-1].MinorFunction;
  Flags = a2->Flags;
  *((_QWORD *)&v7 + 1) = *(_QWORD *)(a1 + 8LL * CurrentStackLocation[-1].MajorFunction + 112);
  *((_QWORD *)&v8 + 1) = a2;
  v9 = a3;
  if ( (Flags & 8) != 0 )
  {
    p_Type = &a2->AssociatedIrp.MasterIrp->Type;
    if ( p_Type )
    {
      p_Type = (_QWORD *)p_Type[24];
    }
  }
  else
  {
    p_Type = &a2->Tail.Overlay.OriginalFileObject->Type;
  }
  *(_QWORD *)&v8 = p_Type;
  if ( p_Type )
  {
    if ( p_Type[3] )
    {
      p_Type = (_QWORD *)p_Type[3];
    }
    *(_QWORD *)&v8 = p_Type;
  }
  v10[1] = 36LL;
  v10[0] = &v7;
  EtwTraceKernelEvent((__int64)v10, 1u, 0x20000010u, 290, 0x501802u);
  return result;
}
