/*
 * XREFs of IppFragmentGroupNetBufferListsComplete
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList
 */

void __fastcall IppFragmentGroupNetBufferListsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _NET_BUFFER_LIST *Alignment; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbp
  _NET_BUFFER_LIST *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax

  if ( a1 )
  {
    Alignment = (_NET_BUFFER_LIST *)a1;
    do
    {
      v5 = (__int64)Alignment;
      v6 = (__int64)Alignment;
      v7 = Alignment;
      Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
      NetioRestoreNetBufferList(v7);
      ExFreePoolWithTag(*(PVOID *)(v5 + 88), 0);
      if ( *(_QWORD *)(v5 + 288) )
      {
        v9 = FwppGetvSwitchNblContext(v5);
        FwppvSwitchFreeVmSwitchNblInfo(v9, v5);
      }
      LOBYTE(v8) = a3;
      NetioFreeNetBufferAndNetBufferList(v6, v8);
    }
    while ( Alignment );
  }
}
