/*
 * XREFs of LdrpMapAndSnapDependency
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpFindDllActivationContext
 *     LdrpGetImportDescriptorForSnap
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleW
 *     LdrpLogEtwHotPatchStatus
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpQueryCurrentPatch
 *     LdrpQueueWork
 *     LdrpShouldModuleImportBeRedirected
 *     LdrpSnapModule
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitAnsiStringEx
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpMapAndSnapDependency(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // bp
  int inited; // edi
  int v5; // r15d
  unsigned int v6; // r12d
  unsigned int *ImportDescriptorForSnap; // r14
  unsigned int *v8; // r8
  unsigned int v9; // eax
  int v10; // edx
  PVOID Heap_0; // rax
  __int64 v12; // r9
  __int64 v13; // r12
  __int64 v14; // rcx
  signed int DependentModuleW; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  LOBYTE(BaseAddress) = 0;
  DestinationString = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0
    || *(_DWORD *)(v1 + 268) == 9
    || (inited = LdrpFindDllActivationContext((_QWORD *)v1), inited >= 0) )
  {
    inited = LdrpPrepareImportAddressTableForSnap(a1);
    if ( inited >= 0 )
    {
      if ( !LdrpIsHotPatchingEnabled || (*(_DWORD *)(a1 + 32) & 0x800000) != 0 || !*(_QWORD *)(a1 + 56) )
      {
LABEL_10:
        v5 = 0;
        if ( *(_QWORD *)(a1 + 112) || v2 )
        {
          if ( LdrpShouldModuleImportBeRedirected(v1) )
          {
            *(_DWORD *)(a1 + 32) |= 0x2000000u;
          }
          v6 = 0;
          ImportDescriptorForSnap = (unsigned int *)LdrpGetImportDescriptorForSnap(a1);
          v8 = ImportDescriptorForSnap;
          if ( ImportDescriptorForSnap )
          {
            do
            {
              if ( !v8[3] )
              {
                break;
              }
              v9 = v8[4];
              if ( !v9 )
              {
                break;
              }
              v10 = v5 + 1;
              ++v6;
              if ( !*(_QWORD *)(v9 + *(_QWORD *)(v1 + 48)) )
              {
                v10 = v5;
              }
              v5 = v10;
              v8 += 5;
            }
            while ( v8 );
            if ( v5 )
            {
              goto LABEL_22;
            }
          }
          if ( v2 )
          {
LABEL_22:
            Heap_0 = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 1572864) | 8, 8LL * v6);
            *(_QWORD *)(a1 + 88) = Heap_0;
            if ( Heap_0 )
            {
              *(_DWORD *)(a1 + 104) = v6;
              *(_DWORD *)(a1 + 108) = v5 + 1;
              *(_QWORD *)(a1 + 136) = ImportDescriptorForSnap;
              if ( v2 )
              {
                *(_DWORD *)(a1 + 108) = v5 + 2;
              }
              v13 = 0LL;
              BaseAddress = 0LL;
              if ( ImportDescriptorForSnap )
              {
                while ( ImportDescriptorForSnap[3] )
                {
                  if ( !ImportDescriptorForSnap[4] )
                  {
                    break;
                  }
                  v14 = *(_QWORD *)(v1 + 48);
                  if ( *(_QWORD *)(v14 + ImportDescriptorForSnap[4]) )
                  {
                    inited = RtlInitAnsiStringEx(&DestinationString, (PCSZ)(v14 + ImportDescriptorForSnap[3]));
                    if ( inited < 0 )
                    {
                      break;
                    }
                    inited = LdrpLoadDependentModuleA(
                               &DestinationString,
                               a1,
                               v1,
                               0,
                               (_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v13),
                               (__int64)&BaseAddress);
                    if ( inited < 0 )
                    {
                      break;
                    }
                  }
                  ImportDescriptorForSnap += 5;
                  if ( !ImportDescriptorForSnap )
                  {
                    break;
                  }
                  v13 = (unsigned int)(v13 + 1);
                }
              }
              if ( v2 )
              {
                DependentModuleW = LdrpLoadDependentModuleW(
                                     (__int64)&BaseAddress,
                                     a1,
                                     v1,
                                     v12,
                                     (_QWORD *)(a1 + 96),
                                     (__int64)&BaseAddress);
                inited = DependentModuleW;
                if ( DependentModuleW < 0 )
                {
                  LdrpLogEtwHotPatchStatus(
                    (unsigned __int16 *)(LdrpImageEntry + 88),
                    v1,
                    (unsigned __int16 *)(v1 + 72),
                    DependentModuleW,
                    5);
                }
              }
              if ( BaseAddress )
              {
                RtlFreeHeap_0(LdrpHeap, 0, BaseAddress);
              }
              if ( inited >= 0 )
              {
                RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
                v5 = --*(_DWORD *)(a1 + 108);
                RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
              }
            }
            else
            {
              inited = -1073741801;
            }
          }
        }
        v16 = *(_QWORD *)(a1 + 112);
        if ( !v16 && v2 )
        {
          v17 = *(_QWORD *)(v1 + 152);
LABEL_44:
          *(_DWORD *)(v17 + 56) = 5;
          goto LABEL_45;
        }
        if ( !v5 )
        {
          v17 = *(_QWORD *)(v1 + 152);
          if ( !v16 )
          {
            goto LABEL_44;
          }
          *(_DWORD *)(v17 + 56) = 4;
          if ( *(_QWORD *)(a1 + 48) )
          {
            LdrpQueueWork(a1);
          }
          else
          {
            inited = LdrpSnapModule(a1);
          }
        }
LABEL_45:
        if ( inited >= 0 )
        {
          return;
        }
        goto LABEL_46;
      }
      inited = LdrpQueryCurrentPatch(*(_QWORD *)(v1 + 48), (char *)&BaseAddress);
      if ( inited >= 0 )
      {
        v2 = (char)BaseAddress;
        goto LABEL_10;
      }
    }
  }
LABEL_46:
  **(_DWORD **)(a1 + 40) = inited;
}
