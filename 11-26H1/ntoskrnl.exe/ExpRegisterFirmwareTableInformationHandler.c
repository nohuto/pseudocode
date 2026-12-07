/*
 * XREFs of ExpRegisterFirmwareTableInformationHandler
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall ExpRegisterFirmwareTableInformationHandler(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *i; // rdi
  _DWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdi
  void *v12; // rcx
  _QWORD *v13; // rsi
  _QWORD *v14; // rax

  if ( a3 )
  {
    return (unsigned int)-1073741727;
  }
  else if ( a1 && a2 >= 0x18 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&ExpFirmwareTableResource, 1u);
    for ( i = (_DWORD *)(ExpFirmwareTableProviderListHead - 24); ; i = (_DWORD *)(*(_QWORD *)v7 - 24LL) )
    {
      v7 = i + 6;
      if ( &ExpFirmwareTableProviderListHead == (__int64 *)(i + 6) )
      {
        break;
      }
      if ( *i == *(_DWORD *)a1 )
      {
        if ( *(_BYTE *)(a1 + 4) )
        {
          v4 = 0x40000000;
          goto LABEL_22;
        }
        if ( *((_QWORD *)i + 2) == *(_QWORD *)(a1 + 16) )
        {
          v8 = *(_QWORD *)v7;
          if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) == v7 )
          {
            v9 = (_QWORD *)*((_QWORD *)i + 4);
            if ( (_DWORD *)*v9 == v7 )
            {
              *v9 = v8;
              *(_QWORD *)(v8 + 8) = v9;
              ObfDereferenceObject(*((PVOID *)i + 2));
              ExFreePoolWithTag(i, 'TFRA');
              goto LABEL_22;
            }
          }
LABEL_19:
          __fastfail(3u);
        }
        goto LABEL_21;
      }
    }
    if ( !*(_BYTE *)(a1 + 4) )
    {
LABEL_21:
      v4 = -1073741811;
      goto LABEL_22;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'TFRA');
    v11 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = *(_DWORD *)a1;
      Pool2[1] = *(_QWORD *)(a1 + 8);
      v12 = *(void **)(a1 + 16);
      v13 = Pool2 + 3;
      Pool2[2] = v12;
      Pool2[4] = Pool2 + 3;
      Pool2[3] = Pool2 + 3;
      Pool2[6] = Pool2 + 5;
      Pool2[5] = Pool2 + 5;
      PsReferenceSiloContext(v12);
      v14 = (_QWORD *)qword_140F03C68;
      if ( *(__int64 **)qword_140F03C68 != &ExpFirmwareTableProviderListHead )
      {
        goto LABEL_19;
      }
      *v13 = &ExpFirmwareTableProviderListHead;
      v11[4] = v14;
      *v14 = v13;
      qword_140F03C68 = (__int64)(v11 + 3);
    }
    else
    {
      v4 = -1073741670;
    }
LABEL_22:
    ExReleaseResourceLite(&ExpFirmwareTableResource);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return v4;
}
