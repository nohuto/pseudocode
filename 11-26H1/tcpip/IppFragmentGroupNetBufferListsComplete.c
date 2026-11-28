/*
 * XREFs of IppFragmentGroupNetBufferListsComplete @ 0x140198C20
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x140006DF0 (NetioRestoreNetBufferList.c)
 */

void __fastcall IppFragmentGroupNetBufferListsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      v5 = v4;
      v6 = v4;
      v7 = (__int64)v4;
      v4 = (_QWORD *)*v4;
      NetioRestoreNetBufferList(v7);
      ExFreePoolWithTag((PVOID)v5[11], 0);
      if ( v5[36] )
      {
        v9 = FwppGetvSwitchNblContext(v5);
        FwppvSwitchFreeVmSwitchNblInfo(v9, v5);
      }
      LOBYTE(v8) = a3;
      NetioFreeNetBufferAndNetBufferList(v6, v8);
    }
    while ( v4 );
  }
}
