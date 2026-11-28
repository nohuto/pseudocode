/*
 * XREFs of ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140027BC8
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmGiveDisk(struct _DEVICE_EXTENSION *a1)
{
  __int64 v2; // r14
  _QWORD *v3; // r14
  _QWORD *i; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  *((GUID *)a1 + 34) = GUID_NULL;
  KeReleaseMutex((PRKMUTEX)a1 + 1, 0);
  v3 = (_QWORD *)(v2 + 72);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v5 = (_IRP *)*((_QWORD *)a1 + 107);
    v10 = *((_QWORD *)a1 + 3);
    IoReuseIrp(v5, -1073741637);
    v6 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v6 + 67);
    *(_QWORD *)(v6 + 184) -= 72LL;
    v7 = *((_QWORD *)a1 + 107);
    v8 = (_DEVICE_OBJECT *)i[5];
    v9 = *(_QWORD *)(v7 + 184);
    *(_BYTE *)v9 = 15;
    *(_QWORD *)(v7 + 24) = &v10;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 16) = 8;
    *(_DWORD *)(v9 + 24) = 7733292;
    IoForwardIrpSynchronously(v8, (PIRP)v7);
    if ( *(_DWORD *)(v7 + 48) == -1073741802 )
      break;
  }
}
