/*
 * XREFs of USBPORT_TxCsqFindIrp @ 0x1800216A0
 * Callers:
 *     USBPORT_TxCsqPeekNextIrp @ 0x180033320 (USBPORT_TxCsqPeekNextIrp.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall USBPORT_TxCsqFindIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  _QWORD *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  _QWORD *i; // rax
  __int64 v11; // r8
  __int64 v12; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 809924692;
    *(_QWORD *)(v7 + v8 + 8) = a2;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = (_QWORD *)(v2 + 864);
  for ( i = (_QWORD *)*v9; i != v9; v5 = 0LL )
  {
    v11 = *(_QWORD *)(a1 + 64);
    v5 = i;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 826701908;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = i;
      *(_QWORD *)(v12 + 24) = i[26];
    }
    if ( i[26] == a2 )
      break;
    i = (_QWORD *)*i;
  }
  return v5;
}
