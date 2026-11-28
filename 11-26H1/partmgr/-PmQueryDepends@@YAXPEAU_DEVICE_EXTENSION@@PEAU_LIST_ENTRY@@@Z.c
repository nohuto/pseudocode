/*
 * XREFs of ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x140004D0C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000CBEC (McTemplateK0qp_EtwWriteTransfer.c)
 */

void __fastcall PmQueryDepends(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  int v2; // r14d
  int v3; // r8d
  struct _LIST_ENTRY *v4; // rdi
  struct _DEVICE_EXTENSION *v5; // r12
  int v6; // eax
  unsigned int *Pool2; // rsi
  int v8; // r13d
  struct _LIST_ENTRY *Flink; // r14
  __int64 v10; // r15
  _IRP *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v15; // rax
  _LIST_ENTRY *v16; // rcx
  KIRQL v17; // al
  _QWORD *v18; // rdx
  KIRQL v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  _DWORD *v27; // rdi
  _DWORD *v28; // rax
  _DWORD *v29; // r14
  __int64 i; // r14
  __int64 v31; // r15
  unsigned int v32; // ebx
  unsigned int v33; // edi
  _DWORD *v34; // r12
  __int64 v35; // rax
  __int64 k; // rcx
  __int64 v37; // rax
  __int64 m; // rdi
  _DWORD *v39; // rbx
  __int64 n; // r14
  _QWORD *v41; // [rsp+30h] [rbp-48h]
  _DWORD *v42; // [rsp+38h] [rbp-40h]
  __int128 v43; // [rsp+40h] [rbp-38h] BYREF
  _LIST_ENTRY *v44; // [rsp+50h] [rbp-28h] BYREF
  __int128 v45; // [rsp+58h] [rbp-20h]
  int v47; // [rsp+C8h] [rbp+50h]
  int j; // [rsp+D0h] [rbp+58h]
  __int64 v49; // [rsp+D8h] [rbp+60h]

  v2 = 0;
  v47 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v3 = 0;
  v45 = 0LL;
  v4 = a2;
  v5 = a1;
  while ( 1 )
  {
    a2 = a2->Flink;
    if ( a2 == v4 )
      break;
    v6 = v3 + 1;
    if ( !a2[-1].Blink )
      v6 = v3;
    v3 = v6;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(256LL, (unsigned int)(8 * v3 + 8), 1381133648LL);
  if ( Pool2 )
  {
    Flink = v4->Flink;
    v8 = 0;
    v10 = 0LL;
    while ( Flink != v4 )
    {
      if ( Flink[-1].Blink )
      {
        v11 = (_IRP *)*((_QWORD *)v5 + 107);
        v44 = Flink[-7].Flink;
        *(_QWORD *)&v45 = *((_QWORD *)v5 + 3);
        IoReuseIrp(v11, -1073741637);
        v12 = *((_QWORD *)v5 + 107);
        --*(_BYTE *)(v12 + 67);
        *(_QWORD *)(v12 + 184) -= 72LL;
        v13 = *((_QWORD *)v5 + 107);
        Blink = (_DEVICE_OBJECT *)Flink[-1].Blink[2].Blink;
        v15 = *(_QWORD *)(v13 + 184);
        *(_BYTE *)v15 = 15;
        *(_QWORD *)(v13 + 24) = &v44;
        *(_DWORD *)(v15 + 8) = 8;
        *(_DWORD *)(v15 + 16) = 24;
        *(_DWORD *)(v15 + 24) = 7733260;
        IoForwardIrpSynchronously(Blink, (PIRP)v13);
        v8 = *(_DWORD *)(v13 + 48);
        if ( v8 < 0 )
          break;
        v16 = v44;
        *(_QWORD *)&Pool2[2 * v10 + 2] = v44;
        v47 += LODWORD(v16->Flink);
        v10 = (unsigned int)(v10 + 1);
      }
      Flink = Flink->Flink;
    }
    v2 = v47;
    *Pool2 = v10;
  }
  else
  {
    v8 = -1073741670;
  }
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 14);
  v18 = (_QWORD *)((char *)v5 + 672);
  v19 = v17;
  v20 = *((_QWORD *)v5 + 84);
  if ( *(struct _DEVICE_EXTENSION **)(v20 + 8) != (struct _DEVICE_EXTENSION *)((char *)v5 + 672)
    || (*((_QWORD *)&v43 + 1) = (char *)v5 + 672,
        *(_QWORD *)&v43 = v20,
        *(_QWORD *)(v20 + 8) = &v43,
        *v18 = &v43,
        *((_QWORD **)&v43 + 1) != v18)
    || (v21 = (_QWORD *)*((_QWORD *)v5 + 85), (_QWORD *)*v21 != v18) )
  {
LABEL_63:
    __fastfail(3u);
  }
  *v21 = &v43;
  *((_QWORD *)v5 + 85) = v18;
  *v18 = v18;
  *((_QWORD *)&v43 + 1) = v21;
  KeReleaseSpinLock((PKSPIN_LOCK)v5 + 14, v19);
  if ( (__int128 *)v43 == &v43 && (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qp_EtwWriteTransfer(v22, &QueryDepends, v23, *((unsigned int *)v5 + 42), 0LL);
  while ( 1 )
  {
    v24 = (_QWORD *)v43;
    v41 = (_QWORD *)v43;
    if ( (__int128 *)v43 == &v43 )
      break;
    if ( *(__int128 **)(v43 + 8) != &v43 )
      goto LABEL_63;
    v25 = *(_QWORD *)v43;
    if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != (_QWORD)v43 )
      goto LABEL_63;
    *(_QWORD *)&v43 = *(_QWORD *)v43;
    *(_QWORD *)(v25 + 8) = &v43;
    if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
      McTemplateK0qp_EtwWriteTransfer(&v43, &QueryDepends, v23, *((unsigned int *)v5 + 42), v24 - 21);
    v24[1] = v24;
    v26 = v2;
    *v24 = v24;
    v27 = (_DWORD *)*(v24 - 14);
    v42 = v27;
    if ( v27 )
      v26 = v2 + *v27;
    if ( v8 < 0 )
      goto LABEL_31;
    v28 = (_DWORD *)ExAllocatePool2(258LL, 8 * v26 + 8, 1381133648LL);
    v29 = v28;
    if ( !v28 )
    {
      v8 = -1073741670;
LABEL_31:
      if ( v27 )
      {
        for ( i = 0LL; (unsigned int)i < *v27; i = (unsigned int)(i + 1) )
          ObfDereferenceObject(*(PVOID *)&v27[2 * i + 2]);
        ExFreePoolWithTag(v27, 0);
      }
      *(v24 - 14) = 0LL;
      goto LABEL_36;
    }
    v31 = 0LL;
    *v28 = 0;
    if ( *Pool2 )
    {
      v32 = 0;
      v33 = *Pool2;
      do
      {
        v34 = *(_DWORD **)&Pool2[2 * v32 + 2];
        if ( v34 )
        {
          v35 = 0LL;
          for ( j = 0; (unsigned int)v35 < *v34; j = v35 )
          {
            v31 = 0LL;
            v49 = v35;
            while ( (unsigned int)v31 < *v29 )
            {
              if ( *(_QWORD *)&v29[2 * v31 + 2] == *(_QWORD *)&v34[2 * v35 + 2] )
                goto LABEL_46;
              v35 = v49;
              v31 = (unsigned int)(v31 + 1);
            }
            ObfReferenceObject(*(PVOID *)&v34[2 * v35 + 2]);
            *(_QWORD *)&v29[2 * v31 + 2] = *(_QWORD *)&v34[2 * v49 + 2];
            ++*v29;
LABEL_46:
            v35 = (unsigned int)(j + 1);
          }
        }
        ++v32;
      }
      while ( v32 < v33 );
      v24 = v41;
      v27 = v42;
      v5 = a1;
    }
    if ( v27 )
    {
      for ( k = 0LL; (unsigned int)k < *v27; ++*v29 )
      {
        v37 = *(_QWORD *)&v27[2 * k + 2];
        k = (unsigned int)(k + 1);
        *(_QWORD *)&v29[2 * v31 + 2] = v37;
        v31 = (unsigned int)(v31 + 1);
      }
      ExFreePoolWithTag(v27, 0);
    }
    *(v24 - 14) = v29;
LABEL_36:
    v2 = v47;
    *((_DWORD *)v24 - 30) = v8;
  }
  if ( Pool2 )
  {
    for ( m = 0LL; (unsigned int)m < *Pool2; m = (unsigned int)(m + 1) )
    {
      v39 = *(_DWORD **)&Pool2[2 * m + 2];
      if ( v39 )
      {
        for ( n = 0LL; (unsigned int)n < *v39; n = (unsigned int)(n + 1) )
          ObfDereferenceObject(*(PVOID *)&v39[2 * n + 2]);
        ExFreePoolWithTag(v39, 0);
        *(_QWORD *)&Pool2[2 * m + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
}
