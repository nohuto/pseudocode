/*
 * XREFs of PnpAllocateResources
 * Callers:
 *     IopLegacyResourceAllocation
 *     PnpAssignResourcesToDevices
 * Callees:
 *     IopCommitConfiguration
 *     IopReleaseFilteredBootResources
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     PipClearDevNodeFlags
 *     PipSetDevNodeFlags
 *     PnpBuildCmResourceLists
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpRebalance
 *     qsort
 */

__int64 __fastcall PnpAllocateResources(unsigned int a1, _DWORD *a2, char a3, _BYTE *a4)
{
  int v4; // r12d
  __int64 v5; // r14
  char v7; // di
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v10; // r15
  _OWORD *v11; // rsi
  int ResourceRequirementsForAssignTable; // ebx
  _DWORD *i; // rax
  int v15; // ecx
  _DWORD *j; // rax
  _QWORD *k; // rcx
  __int64 v18; // rax
  int v19; // edi
  _DWORD *v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  _DWORD *v24; // rcx
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  __int128 v28; // xmm5
  unsigned int m; // ecx
  unsigned __int64 n; // rdi
  _DWORD *ii; // rdi
  ULONG_PTR v32; // r15
  int BestConfiguration; // eax
  int v34; // eax
  int v35; // eax
  _OWORD v36[4]; // [rsp+30h] [rbp-48h] BYREF
  size_t NumOfElements; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v38; // [rsp+88h] [rbp+10h]
  char v39; // [rsp+90h] [rbp+18h]

  v39 = a3;
  v4 = 0;
  v5 = a1;
  v7 = a3;
  v36[0] = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  LODWORD(NumOfElements) = v5;
  v10 = (unsigned __int64)&a2[16 * v5];
  v38 = v10;
  v11 = (_OWORD *)v10;
  ResourceRequirementsForAssignTable = PnpGetResourceRequirementsForAssignTable(
                                         (unsigned __int64)a2,
                                         v10,
                                         &NumOfElements);
  if ( ResourceRequirementsForAssignTable >= 0 )
  {
    if ( !IopBootConfigsReserved )
    {
      for ( i = a2; (unsigned __int64)i < v10; i += 16 )
      {
        if ( (int)i[14] >= 0 && !*((_QWORD *)i + 3) )
        {
          v15 = 1;
          goto LABEL_17;
        }
      }
      v15 = 0;
      if ( i != (_DWORD *)v10 )
      {
LABEL_17:
        for ( j = a2; (unsigned __int64)j < v10; j += 16 )
        {
          if ( (int)j[14] < 0 || *((_QWORD *)j + 3) )
          {
            j[2] |= 0x20u;
            j[14] = -1073741267;
          }
        }
        if ( v15 )
        {
          goto LABEL_92;
        }
      }
    }
    for ( k = a2; (unsigned __int64)k < v10; k += 8 )
    {
      if ( *k )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*k + 312LL) + 40LL);
      }
      else
      {
        v18 = 0LL;
      }
      if ( (*(_DWORD *)(v18 + 396) & 0x40) != 0 && k[3] )
      {
        v19 = 0;
        goto LABEL_33;
      }
    }
    v19 = 1;
    if ( k != (_QWORD *)v10 )
    {
LABEL_33:
      v20 = a2;
      if ( (unsigned __int64)a2 < v10 )
      {
        v21 = NumOfElements;
        do
        {
          if ( *(_QWORD *)v20 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v20 + 312LL) + 40LL);
          }
          else
          {
            v22 = 0LL;
          }
          if ( (*(_DWORD *)(v22 + 396) & 0x40) == 0 || !*((_QWORD *)v20 + 3) )
          {
            v23 = v20[2];
            if ( (v23 & 0x20) == 0 )
            {
              v20[2] = v23 | 0x20;
              --v21;
              v20[14] = -1073741267;
            }
          }
          v20 += 16;
        }
        while ( (unsigned __int64)v20 < v10 );
LABEL_45:
        if ( !v21 )
        {
          ResourceRequirementsForAssignTable = -1073741823;
LABEL_91:
          v7 = v39;
LABEL_92:
          PnpFreeResourceRequirementsForAssignTable((unsigned __int64)a2, v10);
          goto LABEL_6;
        }
        if ( v21 != (_DWORD)v5 )
        {
          v24 = a2;
          if ( (unsigned __int64)a2 < v10 )
          {
            do
            {
              if ( (v24[2] & 0x20) != 0 )
              {
                v25 = *(_OWORD *)v24;
                v11 -= 4;
                v26 = *((_OWORD *)v24 + 1);
                v27 = *((_OWORD *)v24 + 2);
                v28 = *((_OWORD *)v24 + 3);
                *(_OWORD *)v24 = *v11;
                *((_OWORD *)v24 + 1) = v11[1];
                *((_OWORD *)v24 + 2) = v11[2];
                *((_OWORD *)v24 + 3) = v11[3];
                *v11 = v25;
                v11[1] = v26;
                v11[2] = v27;
                v11[3] = v28;
              }
              else
              {
                v24 += 16;
              }
            }
            while ( v24 < (_DWORD *)v11 );
          }
        }
        if ( v21 > 1 )
        {
          for ( m = 0; m < v21; ++m )
          {
            a2[16 * (unsigned __int64)m + 5] = m;
          }
          qsort(a2, v21, 0x40uLL, PnpCompareResourceRequestPriority);
        }
        if ( v19 )
        {
          ResourceRequirementsForAssignTable = PnpFindBestConfiguration((__int64)a2, v21, (__int64 **)v36);
          if ( ResourceRequirementsForAssignTable >= 0 )
          {
            ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)v36);
            for ( n = (unsigned __int64)a2; n < (unsigned __int64)v11; n += 64LL )
            {
              if ( ResourceRequirementsForAssignTable < 0 )
              {
                *(_DWORD *)(n + 56) = -1073741800;
              }
              else
              {
                PnpBuildCmResourceLists(n, n + 64, 0);
              }
            }
LABEL_90:
            IopReleaseFilteredBootResources((unsigned __int64)a2, (unsigned __int64)v11);
            goto LABEL_91;
          }
        }
        else
        {
          ResourceRequirementsForAssignTable = -1073741823;
        }
        for ( ii = a2; ii < (_DWORD *)v11; ii += 16 )
        {
          if ( *(_QWORD *)ii )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)ii + 312LL) + 40LL);
          }
          else
          {
            v32 = 0LL;
          }
          BestConfiguration = PnpFindBestConfiguration((__int64)ii, 1u, (__int64 **)v36);
          ResourceRequirementsForAssignTable = BestConfiguration;
          if ( BestConfiguration < 0 )
          {
            if ( BestConfiguration == -1073741670 )
            {
              goto LABEL_93;
            }
            if ( v4 || (a2[2] & 0x80u) != 0 )
            {
              ii[2] |= 0x20u;
              ii[14] = -1073741267;
            }
            else
            {
              PipSetDevNodeFlags(v32, 0x40000u);
              ResourceRequirementsForAssignTable = PnpRebalance(v32, ii, 1u, 0);
              PipClearDevNodeFlags(v32, 0x40000);
              if ( ResourceRequirementsForAssignTable >= 0 )
              {
                if ( a4 )
                {
                  *a4 = 1;
                }
                while ( 1 )
                {
                  ii += 16;
                  if ( ii >= (_DWORD *)v11 )
                  {
                    break;
                  }
LABEL_93:
                  if ( ResourceRequirementsForAssignTable == -1073741670 )
                  {
                    v35 = -1073741670;
                  }
                  else
                  {
                    ii[2] |= 0x20u;
                    v35 = -1073741267;
                  }
                  ii[14] = v35;
                }
                break;
              }
              v34 = -1073739512;
              if ( ResourceRequirementsForAssignTable != -1073739512 )
              {
                v34 = -1073741800;
              }
              ii[14] = v34;
            }
          }
          else
          {
            v4 = 1;
            ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)v36);
            if ( ResourceRequirementsForAssignTable < 0 )
            {
              ii[14] = -1073741800;
            }
            else
            {
              PnpBuildCmResourceLists((unsigned __int64)ii, (unsigned __int64)(ii + 16), 0);
            }
          }
        }
        v10 = v38;
        goto LABEL_90;
      }
    }
    v21 = NumOfElements;
    goto LABEL_45;
  }
LABEL_6:
  if ( !v7 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ResourceRequirementsForAssignTable;
}
