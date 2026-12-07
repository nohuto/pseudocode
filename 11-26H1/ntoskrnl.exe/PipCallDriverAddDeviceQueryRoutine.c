/*
 * XREFs of PipCallDriverAddDeviceQueryRoutine
 * Callers:
 *     PnpCallDriverQueryServiceHelper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetDriverNameFromKeyNode
 *     IopInterlockedRemoveHeadList
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     memmove
 *     ObfDereferenceObject
 *     PipOpenServiceEnumKeys
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCheckPossibleBootStartDriver
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpGetServiceStartType
 *     PnpIsLegacyDriver
 *     PnpLoadBootFilterDriver
 *     PpInitGetGroupOrderIndex
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipCallDriverAddDeviceQueryRoutine(
        int a1,
        const WCHAR *a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int a5,
        char a6)
{
  int v6; // r13d
  _DWORD *v8; // rsi
  PVOID v9; // r14
  const WCHAR *v10; // rbx
  char v11; // r15
  int i; // ecx
  int v13; // ebx
  __int64 v15; // rax
  int v16; // eax
  int DriverNameFromKeyNode; // eax
  SIZE_T v18; // rdx
  _QWORD *Pool2; // rcx
  __int64 *j; // rax
  int ServiceStartType; // eax
  unsigned int v22; // r15d
  __int64 v23; // rax
  int v24; // eax
  int v25; // ecx
  unsigned __int16 GroupOrderIndex; // ax
  int v27; // eax
  __int64 v28; // rbx
  void *v29; // rcx
  PVOID *v30; // rax
  PVOID *v31; // rsi
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // r8d
  int v37; // edx
  int v38; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v39; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID SiloContext; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  char v43; // [rsp+90h] [rbp+30h]

  v6 = 0;
  v39 = 0;
  v38 = 0;
  SiloContext = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  DestinationString = 0LL;
  Destination = 0LL;
  if ( a1 != 1 || a3 <= 2 )
  {
    return 0LL;
  }
  v43 = 0;
  v10 = L"\\Driver\\";
  v11 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  for ( i = 0; ; ++i )
  {
    if ( !*v10 )
    {
      Destination.Length = 0;
      v13 = 0;
      RtlInitUnicodeString(&Destination, DestinationString.Buffer);
      v11 = 1;
      goto LABEL_6;
    }
    if ( DestinationString.Buffer[i] != *v10 )
    {
      break;
    }
    ++v10;
  }
  v15 = *a4;
  Destination.Length = 0;
  if ( !*(_WORD *)(v15 + 56) )
  {
    *(UNICODE_STRING *)(v15 + 56) = DestinationString;
    v28 = *a4;
    *(_QWORD *)(v28 + 64) = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'HpnP');
    v29 = *(void **)(*a4 + 64);
    if ( !v29 )
    {
      *(_WORD *)(*a4 + 58) = 0;
      v13 = -1073741823;
      *(_WORD *)(*a4 + 56) = 0;
      *(_QWORD *)(*a4 + 64) = 0LL;
      return (unsigned int)v13;
    }
    memmove(v29, DestinationString.Buffer, DestinationString.MaximumLength);
  }
  v16 = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &SiloContext, 0LL, 0);
  v13 = v16;
  if ( v16 < 0 )
  {
    if ( v16 != -1073741772 || a5 )
    {
      PipSetDevNodeProblem(*a4, 19, v16);
    }
    else
    {
      v13 = 0;
    }
    v9 = SiloContext;
  }
  else
  {
    v9 = SiloContext;
    DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(SiloContext, &Destination);
    v13 = DriverNameFromKeyNode;
    if ( DriverNameFromKeyNode >= 0 )
    {
      v43 = 1;
LABEL_6:
      SiloContext = IopReferenceDriverObjectByName(&Destination);
      v8 = SiloContext;
      if ( !SiloContext )
      {
        if ( v11 )
        {
LABEL_8:
          v13 = -1073741823;
LABEL_9:
          v11 = v43;
          goto LABEL_10;
        }
        ServiceStartType = PnpGetServiceStartType(DestinationString.Buffer, v9, &v39);
        v22 = v39;
        if ( ServiceStartType < 0 )
        {
          v22 = 4;
        }
        if ( a5 == 3 || PnPBootDriversInitialized )
        {
          v23 = a4[1];
          if ( v22 > *(_DWORD *)v23 )
          {
            if ( v22 == 4 && (*(_DWORD *)(*a4 + 396) & 0x6000) == 0 )
            {
              PipSetDevNodeProblem(*a4, 32, 0);
            }
            goto LABEL_8;
          }
          if ( !*(_BYTE *)(v23 + 4) )
          {
            if ( v22 && !PnpCheckPossibleBootStartDriver(v9) )
            {
              *(_BYTE *)(*a4 + 688) = 1;
            }
            goto LABEL_8;
          }
          v24 = IopLoadDriver(v9, a6, a5 != 3, &v38);
          v9 = 0LL;
          v13 = v24;
          v6 = v24;
          if ( v24 < 0 )
          {
            if ( v24 == -1073740955 )
            {
              if ( v38 == -1073741670 )
              {
                v13 = -1073741670;
              }
            }
            else
            {
              v32 = (unsigned int)(v24 + 1073740961);
              if ( (unsigned int)v32 > 0x2F || (v33 = 0x800000003001LL, !_bittest64(&v33, v32)) )
              {
                if ( v13 != -1073741218 && v13 != -1073741670 && v13 != -1073740760 )
                {
                  v13 = -1073741204;
                }
              }
            }
          }
          if ( PnPInitialized && IopInitSystemCompletedEnoughForReInitRoutines )
          {
            while ( 1 )
            {
              v30 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopDriverReinitializeQueueHead);
              v31 = v30;
              if ( !v30 )
              {
                break;
              }
              ++*(_DWORD *)(*((_QWORD *)v30[2] + 6) + 16LL);
              *((_DWORD *)v30[2] + 4) &= ~8u;
              guard_dispatch_icall_no_overrides(
                (__int64)v30[2],
                v30[4],
                *(unsigned int *)(*((_QWORD *)v30[2] + 6) + 16LL));
              ObfDereferenceObject(v31[2]);
              ExFreePoolWithTag(v31, 0);
            }
          }
          v8 = IopReferenceDriverObjectByName(&Destination);
          if ( !v8 )
          {
            if ( PnpBootMode )
            {
              if ( (unsigned int)(v13 + 1073740961) > 0xD || (v25 = 12353, !_bittest(&v25, v13 + 1073740961)) )
              {
                if ( v13 != -1073740760 )
                {
                  v13 = -1073741204;
                }
              }
            }
          }
        }
        else
        {
          GroupOrderIndex = PpInitGetGroupOrderIndex(v9);
          v27 = PnpLoadBootFilterDriver(v9, &Destination, GroupOrderIndex, &SiloContext);
          v13 = v27;
          if ( v27 < 0 )
          {
            if ( (unsigned int)(v27 + 1073740949) > 1 )
            {
              if ( v22 && !*(_BYTE *)(a4[1] + 4) && !PnpCheckPossibleBootStartDriver(v9) )
              {
                *(_BYTE *)(*a4 + 688) = 1;
              }
              v8 = SiloContext;
              goto LABEL_9;
            }
            v8 = SiloContext;
          }
          else
          {
            v8 = SiloContext;
            if ( !SiloContext )
            {
              goto LABEL_94;
            }
            PsReferenceSiloContext(SiloContext);
          }
        }
      }
      if ( v8 )
      {
        if ( (v8[4] & 0x10) == 0 )
        {
          goto LABEL_8;
        }
        if ( !PnpIsLegacyDriver((__int64)v8) )
        {
          if ( (unsigned int)(*(_DWORD *)(*a4 + 300) - 771) <= 2 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'nepP');
            if ( Pool2 )
            {
              v13 = 0;
              *Pool2 = v8;
              v8 = 0LL;
              Pool2[1] = 0LL;
              for ( j = &a4[a5 + 2]; *j; j = (__int64 *)(*j + 8) )
              {
                ;
              }
              *j = (__int64)Pool2;
            }
            else
            {
              v13 = -1073741670;
            }
            goto LABEL_9;
          }
          goto LABEL_8;
        }
        if ( a5 == 3 )
        {
          PipSetDevNodeFlags(*a4, 0x1000u);
          PipSetDevNodeState(*a4, 778);
          goto LABEL_8;
        }
        goto LABEL_117;
      }
LABEL_94:
      PnpDiagnosticTraceDeviceOperation(
        &KMPnPEvt_DriverLoad_Fail,
        (unsigned __int16 *)(*a4 + 40),
        v13,
        (__int64)&Destination,
        0);
      v34 = *a4;
      if ( (*(_DWORD *)(*a4 + 396) & 0x6000) != 0 )
      {
        goto LABEL_9;
      }
      if ( v13 <= -1073740961 )
      {
        if ( v13 == -1073740961 )
        {
          goto LABEL_115;
        }
        v35 = -1073741670;
        if ( v13 == -1073741670 )
        {
          v37 = 3;
        }
        else
        {
          v36 = -1073741472;
          if ( v13 == -1073741472 )
          {
            v37 = 40;
            goto LABEL_107;
          }
          if ( v13 == -1073741411 )
          {
            goto LABEL_102;
          }
          v35 = -1073741218;
          if ( v13 != -1073741218 )
          {
            if ( v13 == -1073741204 )
            {
LABEL_102:
              v36 = v6;
              v37 = 39;
LABEL_107:
              PipSetDevNodeProblem(v34, v37, v36);
              goto LABEL_9;
            }
LABEL_115:
            v36 = v13;
            v37 = 31;
            goto LABEL_107;
          }
          v37 = 41;
        }
LABEL_105:
        v36 = v35;
        goto LABEL_107;
      }
      if ( v13 == -1073740955 )
      {
        PipSetDevNodeProblem(v34, 37, v38);
        v13 = -1073740955;
        goto LABEL_9;
      }
      if ( v13 == -1073740949 )
      {
        PipSetDevNodeProblem(v34, 48, -1073740949);
        PipSetDevNodeFlags(*a4, 0x100000u);
        goto LABEL_9;
      }
      if ( v13 != -1073740948 )
      {
        v36 = -1073740914;
        if ( v13 == -1073740914 )
        {
          v37 = 38;
          goto LABEL_107;
        }
        v35 = -1073740760;
        if ( v13 != -1073740760 )
        {
          goto LABEL_115;
        }
        v37 = 52;
        goto LABEL_105;
      }
      PipSetDevNodeFlags(v34, 0x100000u);
LABEL_117:
      v13 = 0;
      goto LABEL_9;
    }
    PipSetDevNodeProblem(*a4, 19, DriverNameFromKeyNode);
  }
LABEL_10:
  if ( v9 )
  {
    ZwClose(v9);
  }
  if ( v11 && Destination.Buffer )
  {
    ExFreePool(Destination.Buffer);
    Destination = 0LL;
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v13;
}
