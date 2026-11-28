/*
 * XREFs of ?PartitionOverlapIo@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z @ 0x14000BEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall PartitionOverlapIo(int a1, __int64 a2, ULONG a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rsi
  __int64 v13; // r14
  PIRP Irp; // rdi
  void *v15; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int128 v22; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  v22 = 0LL;
  v9 = a1 - 1;
  if ( !v9 )
    return (unsigned int)-1073741811;
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = a5[1];
    v13 = *(_QWORD *)(v12 + 184);
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*a5 + 8LL) + 76LL) + 1, 0);
    if ( !Irp )
      return (unsigned int)-1073741670;
    v15 = (void *)(a4
                 + *(_QWORD *)(*(_QWORD *)(v12 + 8) + 32LL)
                 + *(unsigned int *)(*(_QWORD *)(v12 + 8) + 44LL)
                 - *(_QWORD *)(v13 + 24));
    Mdl = IoAllocateMdl(v15, a3, 0, 0, Irp);
    *((_QWORD *)Irp + 1) = Mdl;
    if ( Mdl )
    {
      IoBuildPartialMdl(*(PMDL *)(v12 + 8), Mdl, v15, a3);
      v18 = *((_QWORD *)Irp + 23);
      *((_DWORD *)Irp + 4) |= *(_DWORD *)(v12 + 16) & 2;
      *((_QWORD *)Irp + 19) = *(_QWORD *)(v12 + 152);
      v19 = *(_QWORD *)(v12 + 192);
      --*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 24) = v19;
      *((_QWORD *)Irp + 23) = v18 - 72;
      *(_OWORD *)(v18 - 144) = *(_OWORD *)v13;
      *(_OWORD *)(v18 - 128) = *(_OWORD *)(v13 + 16);
      *(_OWORD *)(v18 - 112) = *(_OWORD *)(v13 + 32);
      *(_QWORD *)(v18 - 96) = *(_QWORD *)(v13 + 48);
      *(_BYTE *)(v18 - 141) = 0;
      *(_DWORD *)(v18 - 136) = a3;
      *(_QWORD *)(v18 - 120) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
      if ( (unsigned __int8)IoIsActivityTracingEnabled() && (int)IoGetActivityIdIrp(v12, &v22) >= 0 )
        IoSetActivityIdIrp(Irp, &v22);
      v5 = IoPropagateIrpExtensionEx(v12, Irp, a4 - *(_QWORD *)(v18 - 120), 0xFFFFFFFFLL);
      if ( (v5 & 0x80000000) == 0 )
      {
        v20 = *((_QWORD *)Irp + 23);
        *(_QWORD *)(v20 - 16) = PartitionChildIoCompletion;
        *(_QWORD *)(v20 - 8) = v12;
        *(_BYTE *)(v20 - 69) = -32;
        v21 = *(_QWORD **)(v12 + 176);
        if ( *v21 != v12 + 168 )
          __fastfail(3u);
        *((_QWORD *)Irp + 22) = v21;
        *((_QWORD *)Irp + 21) = v12 + 168;
        *v21 = (char *)Irp + 168;
        *(_QWORD *)(v12 + 176) = (char *)Irp + 168;
        return v5;
      }
    }
    else
    {
      v5 = -1073741670;
    }
    v17 = (struct _MDL *)*((_QWORD *)Irp + 1);
    if ( v17 )
      IoFreeMdl(v17);
    IoFreeIrp(Irp);
    return v5;
  }
  if ( v10 != 2 )
    return (unsigned int)-1073741811;
  return v5;
}
