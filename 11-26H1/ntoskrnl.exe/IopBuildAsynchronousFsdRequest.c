/*
 * XREFs of IopBuildAsynchronousFsdRequest
 * Callers:
 *     IoBuildAsynchronousFsdRequest
 *     IoBuildSynchronousFsdRequest
 *     IopBuildSynchronousFsdRequest
 *     IopCreateArcName
 *     PnpQueryInterface
 * Callees:
 *     ExAllocatePool2
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopProbeAndLockPages
 *     IoSetDiskIoAttributionFromThread
 *     memmove
 *     PsGetIoPriorityThread
 */

_SLIST_ENTRY *__fastcall IopBuildAsynchronousFsdRequest(
        unsigned int a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  SIZE_T v7; // r15
  _SLIST_ENTRY *Irp; // rbx
  __int64 v11; // r9
  __int64 v12; // r14
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  _SLIST_ENTRY *result; // rax
  struct _MDL *Mdl; // rax
  PVOID Pool2; // rax
  int v19; // eax

  v7 = a4;
  Irp = IopAllocateIrpExReturn(a2, *(_BYTE *)(a2 + 76), 0);
  if ( Irp )
  {
    v12 = *((_QWORD *)&Irp[11].Next + 1);
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    *(_BYTE *)(v12 - 72) = a1;
    if ( a1 <= 0x1B )
    {
      v13 = 138478080;
      if ( _bittest(&v13, a1) )
      {
LABEL_12:
        v15 = (__int64)Irp[1].Next & 0xFFF1FFFF | (((unsigned int)PsGetIoPriorityThread(*((_QWORD *)&Irp[9].Next + 1)) << 17)
                                                 + 0x20000);
        *((_QWORD *)&Irp[4].Next + 1) = a6;
        result = Irp;
        LODWORD(Irp[1].Next) = v15;
        return result;
      }
    }
    v14 = *(_DWORD *)(a2 + 48);
    if ( (v14 & 4) != 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v7, 'BSoI');
      *((_QWORD *)&Irp[1].Next + 1) = Pool2;
      if ( Pool2 )
      {
        if ( a1 == 4 )
        {
          memmove(Pool2, a3, v7);
          v19 = 48;
        }
        else
        {
          Irp[7].Next = a3;
          v19 = 112;
        }
        LODWORD(Irp[1].Next) = v19;
        goto LABEL_7;
      }
    }
    else
    {
      if ( (v14 & 0x10) == 0 )
      {
        Irp[7].Next = a3;
LABEL_7:
        *(_DWORD *)(v12 - 64) = v7;
        if ( a5 )
        {
          *(_QWORD *)(v12 - 48) = *a5;
        }
        if ( *(_DWORD *)(a2 + 72) == 7
          || *(_DWORD *)(a2 + 72) == 8
          || *(_DWORD *)(a2 + 72) == 9
          || *(_DWORD *)(a2 + 72) == 36 )
        {
          IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
        }
        goto LABEL_12;
      }
      Mdl = (struct _MDL *)IopAllocateMdl((__int64)a3, v7, 0, v11, 0LL, 0);
      *((_QWORD *)&Irp->Next + 1) = Mdl;
      if ( Mdl )
      {
        if ( IopProbeAndLockPages(Mdl, 0LL, a1 == 3, (struct _LIST_ENTRY *)a2, *(unsigned __int8 *)(v12 - 72)) >= 0 )
        {
          goto LABEL_7;
        }
        IoFreeMdl(*((PMDL *)&Irp->Next + 1));
      }
    }
    IoFreeIrp((PIRP)Irp);
  }
  return 0LL;
}
