/*
 * XREFs of PmGiveDisk @ 0x1C0016154
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003230 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PmGiveDisk(__int64 a1)
{
  BOOLEAN result; // al
  _QWORD *v3; // rsi
  _QWORD *i; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  result = (unsigned __int8)PmControlObject;
  v3 = (_QWORD *)(*((_QWORD *)PmControlObject + 8) + 80LL);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v5 = *(_IRP **)(a1 + 536);
    v10 = *(_QWORD *)(a1 + 32);
    IoReuseIrp(v5, -1073741637);
    v6 = *(_QWORD *)(a1 + 536);
    --*(_BYTE *)(v6 + 67);
    *(_QWORD *)(v6 + 184) -= 72LL;
    v7 = *(_QWORD *)(a1 + 536);
    v8 = (_DEVICE_OBJECT *)i[5];
    v9 = *(_QWORD *)(v7 + 184);
    *(_BYTE *)v9 = 15;
    *(_QWORD *)(v7 + 24) = &v10;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 16) = 8;
    *(_DWORD *)(v9 + 24) = 7733292;
    result = IoForwardIrpSynchronously(v8, (PIRP)v7);
    if ( *(_DWORD *)(v7 + 48) == -1073741802 )
      break;
  }
  return result;
}
