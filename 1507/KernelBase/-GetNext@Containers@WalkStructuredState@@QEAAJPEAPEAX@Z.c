/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B1E6C
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B202C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x180037AF0 (CloseStateContainer.c)
 *     CreateStateSubcontainer @ 0x18003DB50 (CreateStateSubcontainer.c)
 */

ULONG __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 v4; // rbx
  HKEY **v5; // rbx
  HKEY *v6; // rdx
  HKEY *v7; // rcx
  HKEY *v8; // r8
  void *StateSubcontainer; // rcx
  HKEY *v11; // rax

  *a2 = 0LL;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 2);
    if ( !v4 )
      break;
    v5 = *(HKEY ***)(*(_QWORD *)this + 8 * v4 - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    v7 = *v5;
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer((__int64)v7, v6[1], 2LL);
      if ( !StateSubcontainer )
        return RtlGetLastWin32Error();
      v11 = v5[2];
      if ( v11 )
        v5[2] = (HKEY *)v11[2];
      *a2 = StateSubcontainer;
      return 0;
    }
    if ( v7 )
      CloseStateContainer(v7);
    v8 = v5[1];
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0;
}
