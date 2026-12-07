/*
 * XREFs of WmipQueryAllData
 * Callers:
 *     IoWMIQueryAllData
 *     WmipIoControl
 *     WmipQueryAllDataMultiple
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByPointer
 *     WmipForwardWmiIrp
 *     WmipInsertStaticNames
 *     WmipPrepareForWnodeAD
 *     WmipSendWmiIrp
 *     WmipStaticInstanceNameSize
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipQueryAllData(PVOID Object, IRP *a2, KPROCESSOR_MODE a3, __int64 a4, unsigned int a5, _DWORD *a6)
{
  PVOID v7; // rdi
  void *v9; // rcx
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // r15d
  __int64 *v14; // rdi
  _QWORD *v15; // r12
  char v16; // r14
  char v17; // r9
  __int128 v18; // xmm6
  int v19; // esi
  __int64 v20; // r13
  _DWORD *v21; // rax
  bool v22; // cf
  int v23; // edx
  IRP *v24; // rax
  int v25; // eax
  volatile signed __int64 *v26; // r13
  _DWORD *v27; // rsi
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // ebx
  _DWORD *v32; // rax
  __int128 v33; // xmm0
  unsigned int v34; // edx
  __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-C0h]
  __int64 *v38; // [rsp+50h] [rbp-B8h]
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h]
  __int64 *v42; // [rsp+70h] [rbp-98h]
  _QWORD v43[3]; // [rsp+78h] [rbp-90h] BYREF
  PIRP Irp; // [rsp+90h] [rbp-78h]
  _DWORD *v45; // [rsp+98h] [rbp-70h]
  __int64 v46[10]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v47[128]; // [rsp+F8h] [rbp-10h] BYREF

  Irp = a2;
  v7 = Object;
  v40 = Object;
  v43[0] = a6;
  v45 = (_DWORD *)a4;
  memset_0(v47, 0, sizeof(v47));
  memset_0(v46, 0, 0x48uLL);
  LOBYTE(v35) = 0;
  *(_OWORD *)&v43[1] = 0LL;
  if ( v7 )
  {
    v10 = ObReferenceObjectByPointer(v7, 1u, WmipGuidObjectType, a3);
  }
  else
  {
    v9 = *(void **)(a4 + 16);
    v40 = 0LL;
    v10 = ObReferenceObjectByHandle(v9, 1u, WmipGuidObjectType, a3, &v40, 0LL);
    v7 = v40;
  }
  v11 = v10;
  if ( v10 < 0 )
  {
    return v11;
  }
  LODWORD(v39) = 16;
  P = v47;
  v11 = WmipPrepareForWnodeAD((__int64)v7, &v43[1], &v39, &P, &v35);
  if ( (v11 & 0x80000000) != 0 )
  {
    goto LABEL_24;
  }
  v11 = 0;
  if ( (_BYTE)v35 )
  {
    v33 = *(_OWORD *)&v43[1];
    *(_DWORD *)(a4 + 44) |= 0x100u;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(a4 + 24) = v33;
    *a6 = 48;
    goto LABEL_24;
  }
  v12 = 0;
  v13 = a5;
  v14 = (__int64 *)a4;
  v15 = P;
  v16 = 0;
  LODWORD(v41) = 0;
  v17 = 0;
  v38 = (__int64 *)a4;
  LOBYTE(v35) = 0;
  v42 = 0LL;
  if ( !(_DWORD)v39 )
  {
LABEL_40:
    v11 = -1073741163;
    goto LABEL_22;
  }
  v18 = *(_OWORD *)&v43[1];
  v19 = *(_DWORD *)(a4 + 44);
  do
  {
    v20 = v12;
    v21 = (_DWORD *)v15[v12];
    P = v21;
    if ( v16 || v17 || v13 < 0x48 )
    {
      v13 = 72;
      v14 = v46;
      memset_0(v46, 0, 0x48uLL);
      v21 = P;
      LOBYTE(v35) = 1;
    }
    *(_DWORD *)v14 = 48;
    LODWORD(v37) = v21[4] & 3;
    v22 = (_DWORD)v37 != 0;
    *(_OWORD *)(v14 + 3) = v18;
    *((_DWORD *)v14 + 11) = v19 | (v22 ? 0x80 : 0);
    v23 = *(_DWORD *)(v15[v20] + 80LL);
    v24 = Irp;
    *((_DWORD *)v14 + 1) = v23;
    *((_DWORD *)v14 + 3) = 0;
    if ( v24 )
    {
      v25 = WmipForwardWmiIrp(v24, 0, v23, (UNICODE_STRING *)(v14 + 3), v13, (__int64)v14);
    }
    else
    {
      v25 = WmipSendWmiIrp(0, v23, (UNICODE_STRING *)(v14 + 3), v13, (__int64)v14, &v43[1]);
    }
    *((_DWORD *)v14 + 1) = 0;
    if ( v25 < 0 )
    {
      goto LABEL_15;
    }
    if ( (*((_DWORD *)v14 + 11) & 0x20) != 0 )
    {
      if ( *((_DWORD *)v14 + 12) > v13 )
      {
        v29 = *((_DWORD *)v14 + 12);
        goto LABEL_31;
      }
LABEL_15:
      v26 = (volatile signed __int64 *)P;
LABEL_16:
      v14 = v38;
      goto LABEL_17;
    }
    if ( !*((_DWORD *)v14 + 13) )
    {
      goto LABEL_15;
    }
    if ( (_BYTE)v35 )
    {
      v29 = *(_DWORD *)v14;
LABEL_31:
      if ( v29 < 0x48 )
      {
        v29 = 72;
      }
      v26 = (volatile signed __int64 *)P;
      v30 = v11 + v29;
      if ( (_DWORD)v37 )
      {
        v31 = (v30 + 3) & 0xFFFFFFFC;
        if ( v30 + 3 < v30 )
        {
          v31 = v30;
        }
        v30 = v31 + WmipStaticInstanceNameSize((__int64)P);
      }
      v16 = 1;
      v11 = (v30 + 7) & 0xFFFFFFF8;
      if ( v30 + 7 < v30 )
      {
        v11 = v30;
      }
      goto LABEL_16;
    }
    if ( v42 )
    {
      *((_DWORD *)v42 + 3) = (_DWORD)v14 - (_DWORD)v42;
    }
    v26 = (volatile signed __int64 *)P;
    v42 = v14;
    if ( (_DWORD)v37 )
    {
      WmipInsertStaticNames((unsigned int *)v14, v13, (__int64)P);
      if ( (*((_DWORD *)v14 + 11) & 0x20) != 0 )
      {
        v16 = 1;
        v14 += 6;
      }
    }
    v34 = (*(_DWORD *)v14 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)(*(_DWORD *)v14 + 7) < *(_DWORD *)v14 )
    {
      v34 = *(_DWORD *)v14;
    }
    v11 += v34;
    if ( v16 || v13 < v34 )
    {
      v16 = 1;
      goto LABEL_16;
    }
    v13 -= v34;
    v14 = (__int64 *)((char *)v38 + v34);
    v38 = v14;
LABEL_17:
    WmipUnreferenceEntry((__int64)&WmipISChunkInfo, v26);
    v17 = v35;
    v12 = v41 + 1;
    LODWORD(v41) = v12;
  }
  while ( v12 < (unsigned int)v39 );
  v27 = v45;
  if ( !v11 )
  {
    goto LABEL_40;
  }
  if ( v16 )
  {
    if ( v11 <= a5 )
    {
      v11 = a5 + 64;
    }
    v32 = (_DWORD *)v43[0];
    *v45 = 56;
    v27[11] = 32;
    v27[12] = v11;
    *v32 = 56;
  }
  else
  {
    *(_DWORD *)v43[0] = v11;
  }
  v11 = 0;
LABEL_22:
  if ( v15 != (_QWORD *)v47 && v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  v7 = v40;
LABEL_24:
  ObfDereferenceObject(v7);
  return v11;
}
