/*
 * XREFs of ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140025D20
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmTakeDisk(struct _DEVICE_EXTENSION *a1)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi
  _IRP *v4; // rcx
  __int64 v5; // rax
  _IRP *v6; // rdx
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = (_QWORD *)(*((_QWORD *)PmControlObject + 8) + 72LL);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
  {
    v4 = (_IRP *)*((_QWORD *)a1 + 107);
    v9 = *((_QWORD *)a1 + 3);
    IoReuseIrp(v4, -1073741637);
    v5 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v5 + 67);
    *(_QWORD *)(v5 + 184) -= 72LL;
    v6 = (_IRP *)*((_QWORD *)a1 + 107);
    v7 = (_DEVICE_OBJECT *)i[5];
    v8 = *((_QWORD *)v6 + 23);
    *(_BYTE *)v8 = 15;
    *((_QWORD *)v6 + 3) = &v9;
    *(_DWORD *)(v8 + 8) = 0;
    *(_DWORD *)(v8 + 16) = 8;
    *(_DWORD *)(v8 + 24) = 7733256;
    IoForwardIrpSynchronously(v7, v6);
  }
}
