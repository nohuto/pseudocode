/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x140106338
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1401ABB00 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x14012C1E0 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x1401AB548 (FlpFindClientInterfaceByIsolationId.c)
 *     FlIfCreateVirtualInterface @ 0x1401AC908 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteCompartment @ 0x1401ACF58 (FlIfDeleteCompartment.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfFindOrCreateCompartment @ 0x1401AD708 (FlIfFindOrCreateCompartment.c)
 *     FlIfUpdateVirtualInterface @ 0x1401AE024 (FlIfUpdateVirtualInterface.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // eax
  int VirtualInterface; // edi
  PVOID *v8; // r14
  _BYTE *v10; // r12
  unsigned int v11; // esi
  char v12; // di
  _BYTE *v13; // r13
  unsigned int v14; // edx
  char *j; // rcx
  _WORD *Memory; // rax
  __int64 v17; // r8
  PVOID *v18; // r8
  PVOID *v19; // rdx
  _BYTE *v20; // rax
  int v21; // r10d
  signed __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  unsigned int i; // edx
  unsigned int v26; // r12d
  char *v27; // rsi
  char *v28; // r14
  unsigned int v29; // r12d
  _QWORD *ClientInterfaceByIsolationId; // r13
  volatile signed __int32 *v31; // rcx
  _DWORD *v32; // [rsp+70h] [rbp-19h]
  int v33; // [rsp+78h] [rbp-11h] BYREF
  __int128 v34; // [rsp+80h] [rbp-9h] BYREF
  _OWORD v35[5]; // [rsp+90h] [rbp+7h] BYREF
  int v36; // [rsp+F0h] [rbp+67h] BYREF
  int v37; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v38; // [rsp+100h] [rbp+77h] BYREF
  int v39; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0LL;
  v37 = 0;
  v32 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  v4 = 0;
  LOWORD(v36) = *(_WORD *)(v1 + 92);
  LODWORD(v5) = 0;
  v35[0] = 0LL;
  v39 = 0;
  v38 = 0;
  v33 = 0;
  while ( 1 )
  {
    v6 = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v2, v5, (__int64)&v38);
    VirtualInterface = v6;
    if ( v6 != -1073741789 )
    {
      if ( v6 == -1073741637 )
      {
LABEL_4:
        v34 = 0LL;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v8 = (PVOID *)qword_140232168;
        if ( qword_140232168 != &qword_140232168 )
        {
          v10 = (_BYTE *)*((_QWORD *)&v34 + 1);
          v11 = 0;
          v12 = 0;
          v13 = (_BYTE *)v34;
          do
          {
            v18 = v8;
            v19 = v8;
            v8 = (PVOID *)*v8;
            if ( v18[2] == *(PVOID *)(a1 + 1088) )
            {
              v20 = v19[3];
              v21 = *((_DWORD *)v18 + 14);
              v22 = v13 - v20;
              if ( v13 == v20 )
                v22 = v10 - (_BYTE *)v19[4];
              if ( v22 )
              {
                v11 = *((_DWORD *)v18 + 17);
                v12 = 1;
                v10 = v19[4];
                v13 = v19[3];
              }
              else if ( !v12 )
              {
                v24 = MEMORY[0x120];
                for ( i = 0; i < MEMORY[0x11C]; ++i )
                {
                  if ( *(_DWORD *)(v24 + 268) == v21 )
                    goto LABEL_33;
                  v24 += *(unsigned __int16 *)(v24 + 2);
                }
              }
              v23 = *(_QWORD *)(a1 + 32);
              v36 = 0;
              FlIfDeleteVirtualInterfaceHelper(a1, v21, 0, *(unsigned __int16 *)(v23 + 92), 0, (__int64)&v36);
              if ( v12 )
                FlIfDeleteCompartment(v11);
            }
LABEL_33:
            ;
          }
          while ( v8 != &qword_140232168 );
          v2 = v32;
        }
        ExReleaseResourceLite(&Resource);
        KeLeaveCriticalRegion();
        VirtualInterface = 0;
LABEL_6:
        if ( !v2 )
          goto LABEL_7;
        goto LABEL_17;
      }
      if ( v6 < 0 )
        goto LABEL_6;
      if ( !v2 )
        return (unsigned int)VirtualInterface;
      v14 = 0;
      for ( j = (char *)v2 + (unsigned int)v2[5]; v14 < v2[4]; j += *((unsigned __int16 *)j + 1) )
      {
        if ( !*((_DWORD *)j + 2) && !*((_DWORD *)j + 3) && !*((_DWORD *)j + 4) && !*((_DWORD *)j + 5) )
          *(_OWORD *)(j + 8) = FlIfDefaultRdid;
        ++v14;
      }
      FlpDeleteStaleIsolationConfiguration(a1, v2);
      v26 = 0;
      v27 = (char *)v2 + (unsigned int)v2[5];
      v38 = 0;
      if ( !v2[4] )
      {
LABEL_17:
        ExFreePoolWithTag(v2, 0);
LABEL_7:
        if ( VirtualInterface < 0 )
          goto LABEL_18;
        return (unsigned int)VirtualInterface;
      }
      while ( 1 )
      {
        VirtualInterface = FlIfFindOrCreateCompartment(v27 + 8, v27 + 26, *((unsigned __int16 *)v27 + 12), &v37, v35);
        if ( VirtualInterface >= 0 )
        {
          v28 = &v27[*((unsigned int *)v27 + 72)];
          if ( *((_DWORD *)v27 + 71) )
            break;
        }
LABEL_59:
        ++v26;
        v27 += *((unsigned __int16 *)v27 + 1);
        v38 = v26;
        if ( v26 >= v2[4] )
          goto LABEL_17;
      }
      v29 = 0;
      while ( 1 )
      {
        ClientInterfaceByIsolationId = (_QWORD *)FlpFindClientInterfaceByIsolationId(a1, *((unsigned int *)v28 + 67));
        if ( ClientInterfaceByIsolationId )
          break;
        ClientInterfaceByIsolationId = FlpCreateClientInterface(a1);
        if ( ClientInterfaceByIsolationId )
        {
          VirtualInterface = FlIfCreateVirtualInterface(
                               a1,
                               (int)v27 + 8,
                               *((_DWORD *)v28 + 67),
                               v2[2],
                               0,
                               (__int64)(v28 + 10),
                               *((_WORD *)v28 + 4),
                               v37,
                               0LL,
                               (__int64)v35,
                               v36,
                               (__int64)&v34,
                               (__int64)&v39,
                               (__int64)&v33);
          v31 = (volatile signed __int32 *)ClientInterfaceByIsolationId;
          if ( VirtualInterface < 0 )
            goto LABEL_56;
          ClientInterfaceByIsolationId[11] = v34;
          *((_DWORD *)ClientInterfaceByIsolationId + 24) = v39;
          *((_DWORD *)ClientInterfaceByIsolationId + 26) = v37;
          *((_DWORD *)ClientInterfaceByIsolationId + 25) = *((_DWORD *)v28 + 67);
          *((_DWORD *)ClientInterfaceByIsolationId + 32) = v2[2];
          *(_OWORD *)((char *)ClientInterfaceByIsolationId + 108) = FlIfIsolationTag;
          VirtualInterface = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterfaceByIsolationId);
          if ( VirtualInterface < 0 )
            goto LABEL_55;
        }
LABEL_57:
        ++v29;
        v28 += *((unsigned __int16 *)v28 + 1);
        if ( v29 >= *((_DWORD *)v27 + 71) )
        {
          v26 = v38;
          goto LABEL_59;
        }
      }
      VirtualInterface = FlIfUpdateVirtualInterface(
                           *(_QWORD *)(a1 + 1088),
                           *((unsigned int *)v28 + 67),
                           v28 + 10,
                           *((unsigned __int16 *)v28 + 4));
LABEL_55:
      v31 = (volatile signed __int32 *)ClientInterfaceByIsolationId;
LABEL_56:
      FlpDereferenceClientInterface(v31);
      goto LABEL_57;
    }
    v5 = v38;
    if ( v38 <= v4 )
    {
      if ( (byte_14023682E & 0x40) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 1096),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          0);
      goto LABEL_4;
    }
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
    Memory = (_WORD *)FlpAllocateMemory(v5);
    v32 = Memory;
    v2 = Memory;
    if ( !Memory )
      break;
    v4 = v5;
    *Memory = 384;
    Memory[1] = v5;
  }
  VirtualInterface = -1073741670;
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"isolation parameters (FLNG)");
LABEL_18:
  if ( (byte_14023682E & 0x40) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      1);
  return (unsigned int)VirtualInterface;
}
