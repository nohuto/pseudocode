/*
 * XREFs of RtlpHpPgContextFree
 * Callers:
 *     RtlpHpSegFreeInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpPgCaptureStackBackTrace
 *     RtlpHpPgFindBusyDescriptor
 *     RtlpHpPgFreeDescriptorAndAllocation
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpPgPushDelayFreeDescriptor
 *     RtlpHpReleaseLockExclusive
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpPgContextFree(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int64 a4)
{
  char v7; // r14
  _RTL_BALANCED_NODE *BusyDescriptor; // rax
  _QWORD *Children; // rsi
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  int v14; // r10d
  unsigned int v15; // r11d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r12
  unsigned __int8 v19; // r15
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rdx
  unsigned int v24; // r14d
  _BYTE *v25; // rax
  unsigned __int64 v26; // rdx
  __int64 i; // rcx
  unsigned int v28; // ecx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdi
  unsigned __int8 v31; // r11
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // r13
  unsigned int v37; // edx
  unsigned __int64 v38; // rcx
  __int64 j; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned __int8 v42; // r12
  unsigned __int64 v43; // r11
  unsigned __int64 v44; // rdx
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  __int64 v47; // r13
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned __int64 v50; // r11
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r11
  __int64 v54; // rdx
  unsigned __int64 v55; // r15
  unsigned __int64 v56; // rcx
  unsigned int v57; // ecx
  unsigned __int64 v58; // r11
  unsigned __int64 v60; // [rsp+30h] [rbp-68h]
  unsigned __int64 v61; // [rsp+38h] [rbp-60h]
  unsigned __int64 v62; // [rsp+40h] [rbp-58h]
  unsigned __int64 v63; // [rsp+48h] [rbp-50h]
  unsigned __int64 v64; // [rsp+48h] [rbp-50h]
  unsigned __int64 v65; // [rsp+50h] [rbp-48h]
  unsigned __int64 v66; // [rsp+50h] [rbp-48h]
  unsigned __int8 v67; // [rsp+A0h] [rbp+8h]

  v7 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  BusyDescriptor = (_RTL_BALANCED_NODE *)RtlpHpPgFindBusyDescriptor(a1, a2);
  Children = BusyDescriptor->Children;
  if ( BusyDescriptor )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 104), BusyDescriptor);
    --*(_DWORD *)(a1 + 136);
  }
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 96), *(unsigned __int8 *)(a1 + 90), v7);
  if ( !Children )
  {
    v10 = 0;
    RtlpLogHeapFailure(8, *(_QWORD *)(a1 + 56), a4, 0LL, 0LL, 0LL);
    return v10;
  }
  v10 = 1;
  v67 = *((_BYTE *)Children + 41);
  v11 = 4096LL;
  if ( (v67 & 1) == 0 )
  {
    v11 = (16LL * *((unsigned __int8 *)Children + 42)) | 0x1000;
  }
  v12 = (__int64)Children;
  v13 = v11 + Children[3];
  if ( a4 != v13 )
  {
    v14 = 9;
LABEL_63:
    RtlpLogHeapFailure(v14, *(_QWORD *)(a1 + 56), v13, a4, v12, 0LL);
    RtlpHpPgInsertBusyDescriptor(a1, (_RTL_BALANCED_NODE *)Children);
    return 0;
  }
  v13 = a4;
  v15 = 16 * *((unsigned __int8 *)Children + 42);
  if ( (v67 & 1) != 0 )
  {
    v16 = 0LL;
    v60 = v15 | (v67 >> 4);
  }
  else
  {
    v16 = v15;
    v60 = (unsigned __int64)v67 >> 4;
  }
  v17 = a4 - v16;
  v18 = a4 >> 12;
  v61 = a4 - v16;
  v14 = 7;
  if ( v16 )
  {
    v19 = *(_BYTE *)(a1 + 89) ^ v18;
    if ( v16 < 8 )
    {
      v20 = 0LL;
      v23 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      goto LABEL_17;
    }
    v20 = (v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v21 = a4 & 0xFFFFFFFFFFFFFFF8uLL;
    v63 = a4 & 0xFFFFFFFFFFFFFFF8uLL;
    v16 = v20 - v17;
    v22 = a4 & 7;
    v23 = (a4 & 0xFFFFFFFFFFFFFFF8uLL) - v20;
    if ( v16 )
    {
LABEL_17:
      v65 = v22;
      v24 = 0;
      v63 = v21;
      while ( 1 )
      {
        Children = (_QWORD *)v12;
        v25 = (_BYTE *)(v61 + v24);
        if ( *v25 != v19 )
        {
          goto LABEL_31;
        }
        if ( ++v24 >= v16 )
        {
          v22 = v65;
          break;
        }
      }
    }
    v26 = v23 >> 3;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v26; i = (unsigned int)(i + 1) )
    {
      v25 = (_BYTE *)(v20 + 8 * i);
      Children = (_QWORD *)v12;
      if ( *(_QWORD *)v25 != 0x101010101010101LL * v19 )
      {
        goto LABEL_31;
      }
    }
    v28 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        v25 = (_BYTE *)(v63 + v28);
        if ( *v25 != v19 )
        {
          break;
        }
        if ( ++v28 >= v22 )
        {
          goto LABEL_27;
        }
      }
LABEL_31:
      a4 = (unsigned __int64)v25;
      goto LABEL_63;
    }
  }
LABEL_27:
  v29 = (unsigned __int64)v67 >> 4;
  v30 = (unsigned int)(*((_DWORD *)Children + 8) - 0x2000) - v29 - v15 + a4;
  v66 = (unsigned int)(*((_DWORD *)Children + 8) - 0x2000) - v29 - v15;
  v62 = v30;
  if ( v60 )
  {
    v31 = *(_BYTE *)(a1 + 89) ^ v18;
    if ( v60 < 8 )
    {
      v36 = v60;
      v33 = 0LL;
      v32 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      goto LABEL_33;
    }
    v32 = (v60 + v30) & 0xFFFFFFFFFFFFFFF8uLL;
    v33 = (v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v64 = v32;
    v34 = v32 - v33;
    v35 = ((_BYTE)v60 + (_BYTE)v30) & 7;
    v36 = v33 - v30;
    if ( v33 != v30 )
    {
LABEL_33:
      v64 = v32;
      v37 = 0;
      do
      {
        a4 = v37 + v30;
        if ( *(_BYTE *)a4 != v31 )
        {
          goto LABEL_62;
        }
        v30 = v62;
      }
      while ( ++v37 < v36 );
    }
    v38 = v34 >> 3;
    for ( j = 0LL; (unsigned int)j < (unsigned int)v38; j = (unsigned int)(j + 1) )
    {
      a4 = v33 + 8 * j;
      if ( *(_QWORD *)a4 != 0x101010101010101LL * v31 )
      {
        goto LABEL_62;
      }
    }
    v40 = 0;
    if ( v35 )
    {
      do
      {
        a4 = v64 + v40;
        if ( *(_BYTE *)a4 != v31 )
        {
          goto LABEL_62;
        }
      }
      while ( ++v40 < v35 );
    }
  }
  if ( (v67 & 2) != 0 )
  {
    v41 = 0;
    v42 = *(_BYTE *)(a1 + 89) ^ v18;
    v43 = (v61 - 4089) & 0xFFFFFFFFFFFFFFF8uLL;
    v44 = v43 - (v61 - 4096);
    if ( v44 )
    {
      do
      {
        a4 = v61 + v41 - 4096LL;
        if ( *(_BYTE *)a4 != v42 )
        {
          goto LABEL_63;
        }
      }
      while ( ++v41 < v44 );
    }
    v45 = 0LL;
    v46 = ((v61 & 0xFFFFFFFFFFFFFFF8uLL) - v43) >> 3;
    v47 = 0x101010101010101LL * v42;
    if ( (_DWORD)v46 )
    {
      do
      {
        a4 = v43 + 8 * v45;
        if ( *(_QWORD *)a4 != v47 )
        {
          goto LABEL_63;
        }
        v45 = (unsigned int)(v45 + 1);
      }
      while ( (unsigned int)v45 < (unsigned int)v46 );
    }
    v48 = 0;
    if ( (v61 & 7) != 0 )
    {
      do
      {
        a4 = (v61 & 0xFFFFFFFFFFFFFFF8uLL) + v48;
        if ( *(_BYTE *)a4 != v42 )
        {
          goto LABEL_63;
        }
      }
      while ( ++v48 < (v61 & 7) );
    }
    v49 = 0;
    v50 = v62 + v60;
    v51 = (v62 + v60 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v52 = v51 - (v62 + v60);
    if ( v52 )
    {
      do
      {
        a4 = v50 + v49;
        if ( *(_BYTE *)a4 != v42 )
        {
          goto LABEL_62;
        }
      }
      while ( ++v49 < v52 );
    }
    v53 = v50 + 4096;
    v54 = 0LL;
    v55 = v53 & 0xFFFFFFFFFFFFFFF8uLL;
    v56 = ((v53 & 0xFFFFFFFFFFFFFFF8uLL) - v51) >> 3;
    if ( (_DWORD)v56 )
    {
      do
      {
        a4 = v51 + 8 * v54;
        if ( *(_QWORD *)a4 != v47 )
        {
          goto LABEL_62;
        }
        v54 = (unsigned int)(v54 + 1);
      }
      while ( (unsigned int)v54 < (unsigned int)v56 );
    }
    v57 = 0;
    v58 = v53 & 7;
    if ( v58 )
    {
      while ( 1 )
      {
        a4 = v55 + v57;
        if ( *(_BYTE *)a4 != v42 )
        {
          break;
        }
        if ( ++v57 >= v58 )
        {
          goto LABEL_61;
        }
      }
LABEL_62:
      v14 = 6;
      goto LABEL_63;
    }
LABEL_61:
    memset_0((void *)v61, v42, (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL);
  }
  else
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)a1, a2, a3, v12);
  }
  if ( !*(_DWORD *)(a1 + 92)
    || (RtlpHpPgCaptureStackBackTrace((__int64)Children),
        *((_DWORD *)Children + 9) = KeGetCurrentThread()[1].CurrentRunTime,
        (Children = RtlpHpPgPushDelayFreeDescriptor(a1, Children)) != 0LL) )
  {
    RtlpHpPgFreeDescriptorAndAllocation(a1, (unsigned __int64)Children, 0);
  }
  return v10;
}
