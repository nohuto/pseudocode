/*
 * XREFs of PnpProcessAssignResources
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PipClearDevNodeUserFlags
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAssignResourcesToDevices
 *     PnpProcessAssignResourcesWorker
 */

char __fastcall PnpProcessAssignResources(__int64 a1, unsigned __int8 a2, _BYTE *a3)
{
  int v4; // ebx
  char v6; // r13
  _DWORD *Pool2; // rax
  _DWORD *v8; // r15
  unsigned int v9; // r14d
  _DWORD *v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rdi
  _DWORD *v14; // rbx
  unsigned int v15; // ebp
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // r8d
  __int64 v20; // rcx
  int v21; // edx

  v4 = a2;
  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * IopNumberDeviceNodes + 8), '5pnP');
  v8 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v4;
    PnpProcessAssignResourcesWorker(a1, Pool2);
    v9 = v8[1];
    if ( v9 )
    {
      v11 = ExAllocatePool2(POOL_FLAG_PAGED, v9 << 6, '6pnP');
      if ( v11 )
      {
        v12 = 0LL;
        do
        {
          v13 = *(_QWORD *)&v8[2 * v12 + 2];
          v14 = &v11[16 * (unsigned __int64)(unsigned int)v12];
          memset_0(v14, 0, 0x40uLL);
          v12 = (unsigned int)(v12 + 1);
          *(_QWORD *)v14 = v13;
          v14[3] = 4;
        }
        while ( (unsigned int)v12 < v9 );
        PnpAssignResourcesToDevices(v9, v11, a3);
        v15 = 0;
        while ( 1 )
        {
          v16 = (unsigned __int64)v15 << 6;
          v17 = *(_QWORD *)((char *)v11 + v16);
          if ( v17 )
          {
            v18 = *(_QWORD *)(*(_QWORD *)(v17 + 312) + 40LL);
          }
          else
          {
            v18 = 0LL;
          }
          v19 = *(_DWORD *)((char *)v11 + v16 + 56);
          if ( v19 >= 0 )
          {
            v6 = 1;
            if ( *(_QWORD *)((char *)v11 + v16 + 40) )
            {
              ExAcquireFastMutex(&PiResourceListLock);
              *(_QWORD *)(v18 + 416) = *(_QWORD *)((char *)v11 + v16 + 40);
              *(_QWORD *)(v18 + 424) = *(_QWORD *)((char *)v11 + v16 + 48);
              KeReleaseGuardedMutex(&PiResourceListLock);
            }
            else
            {
              PipSetDevNodeFlags(v18, 0x100u);
            }
            PipSetDevNodeState(v18, 774);
            PipClearDevNodeUserFlags(v18, 4);
            goto LABEL_15;
          }
          if ( v19 != -1073741267 )
          {
            break;
          }
LABEL_15:
          if ( ++v15 >= v9 )
          {
            ExFreePoolWithTag(v11, '6pnP');
            goto LABEL_3;
          }
        }
        switch ( v19 )
        {
          case -1073741686:
            v21 = 17;
            break;
          case -1073741438:
            v21 = 34;
            break;
          case -1073739512:
          case -1073479627:
            v21 = 35;
            break;
          case -1073479626:
            v21 = 33;
            break;
          default:
            v20 = v18;
            if ( v19 == -1073479625 )
            {
              v21 = 36;
            }
            else
            {
              v21 = 12;
            }
            goto LABEL_33;
        }
        v20 = v18;
LABEL_33:
        PipSetDevNodeProblem(v20, v21, v19);
        goto LABEL_15;
      }
    }
LABEL_3:
    ExFreePoolWithTag(v8, '5pnP');
  }
  return v6;
}
