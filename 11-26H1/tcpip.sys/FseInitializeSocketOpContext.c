/*
 * XREFs of FseInitializeSocketOpContext
 * Callers:
 *     CreateMessageContext
 *     FseAllocateSocketOpContext
 * Callees:
 *     memset
 */

__int64 __fastcall FseInitializeSocketOpContext(__int64 a1, void *a2, unsigned int a3, char a4, void *a5)
{
  SIZE_T v6; // r14
  char v9; // r15
  PIRP Irp; // rax
  unsigned int v11; // ebx
  PVOID Pool2; // rax
  _MDL *Mdl; // rax
  _IRP *v14; // rcx
  _MDL *v15; // rcx
  void *v16; // rcx

  v6 = a3;
  v9 = 0;
  memset(a5, 0, 0x50uLL);
  *((_QWORD *)a5 + 4) = a1;
  *((_BYTE *)a5 + 16) = a4;
  if ( !a4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  }
  Irp = IoAllocateIrp(1, 0);
  *((_QWORD *)a5 + 5) = Irp;
  if ( Irp )
  {
    v11 = 0;
    if ( !(_DWORD)v6 )
    {
      return v11;
    }
    if ( a2 )
    {
      *((_QWORD *)a5 + 6) = a2;
      *((_QWORD *)a5 + 9) = v6;
LABEL_9:
      Mdl = IoAllocateMdl(a2, v6, 0, 0, 0LL);
      *((_QWORD *)a5 + 7) = Mdl;
      if ( Mdl )
      {
        MmBuildMdlForNonPagedPool(Mdl);
        *((_QWORD *)a5 + 8) = v6;
        return v11;
      }
      goto LABEL_11;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'tSsF');
    *((_QWORD *)a5 + 6) = Pool2;
    a2 = Pool2;
    if ( Pool2 )
    {
      v9 = 1;
      goto LABEL_9;
    }
  }
LABEL_11:
  v14 = (_IRP *)*((_QWORD *)a5 + 5);
  if ( v14 )
  {
    IoFreeIrp(v14);
    *((_QWORD *)a5 + 5) = 0LL;
  }
  v15 = (_MDL *)*((_QWORD *)a5 + 7);
  if ( v15 )
  {
    IoFreeMdl(v15);
    *((_QWORD *)a5 + 7) = 0LL;
  }
  v16 = (void *)*((_QWORD *)a5 + 6);
  v11 = -1073741670;
  if ( v16 )
  {
    if ( v9 )
    {
      ExFreePoolWithTag(v16, 'tSsF');
    }
    *((_QWORD *)a5 + 6) = 0LL;
  }
  return v11;
}
