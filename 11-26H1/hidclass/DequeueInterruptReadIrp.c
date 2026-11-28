/*
 * XREFs of DequeueInterruptReadIrp @ 0x18000E550
 * Callers:
 *     CompleteAllPendingReadsForPdo @ 0x18000ADBC (CompleteAllPendingReadsForPdo.c)
 *     HidpDestroyFileExtension @ 0x18000E210 (HidpDestroyFileExtension.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rax
  _QWORD *v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  v3 = (_QWORD **)(a2 + 24);
LABEL_2:
  v4 = 0LL;
  do
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v3 = v6;
    v4 = v5 - 21;
    v6[1] = v3;
    if ( !_InterlockedExchange64(v5 - 8, 0LL) )
    {
      v5[1] = v5;
      *v5 = v5;
      goto LABEL_2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  }
  while ( v5 == (_QWORD *)168 );
  return v4;
}
