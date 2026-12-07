/*
 * XREFs of ?ndisWriteWmiStatusIndication@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEBU_NDIS_STATUS_INDICATION@@HPEBXK@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ndisCoIndicateStatusInternal
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWriteWmiStatusIndication(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _UNICODE_STRING *a2,
        const struct _NDIS_STATUS_INDICATION *a3,
        unsigned int a4,
        int *Src,
        unsigned int Size)
{
  unsigned int Flags; // eax
  const struct _NDIS_STATUS_INDICATION *v8; // r10
  __int64 result; // rax
  bool v12; // r8
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int64 v14; // rcx
  unsigned int v15; // edx
  _NDIS_GUID *pNdisGuidMap; // r9
  unsigned int i; // eax
  int v18; // ecx
  size_t v19; // rbx
  int *v20; // r15
  unsigned int v21; // r14d
  unsigned int v22; // esi
  int v23; // esi
  __int64 v24; // rcx
  PVOID v25; // rbp
  NTSTATUS v26; // ebx
  _NDIS_GUID *v27; // rcx
  unsigned int *v28; // rdi
  _DWORD *v29; // rdi
  wchar_t **p_Buffer; // rsi
  unsigned int v31; // eax
  int v32; // [rsp+40h] [rbp-58h] BYREF
  _NDIS_GUID *v33; // [rsp+48h] [rbp-50h] BYREF
  PVOID WnodeEventItem; // [rsp+50h] [rbp-48h] BYREF
  bool v35; // [rsp+A0h] [rbp+8h]

  Flags = a1->Flags;
  WnodeEventItem = 0LL;
  v32 = 0;
  v8 = a3;
  v33 = 0LL;
  if ( (Flags & 0x100) != 0 )
  {
    return 0LL;
  }
  v12 = a4 - 1073807371 <= 1;
  v35 = v12;
  if ( (a1->Flags & 0x80u) == 0 )
  {
    pNdisGuidMap = a1->pNdisGuidMap;
    if ( pNdisGuidMap )
    {
      for ( i = 0; i < a1->cNdisGuidMap; ++i )
      {
        if ( (pNdisGuidMap->Flags & 2) != 0 && pNdisGuidMap->Oid == a4 )
        {
          v33 = pNdisGuidMap;
          v15 = 0;
          goto LABEL_13;
        }
        ++pNdisGuidMap;
      }
    }
    return 3221225473LL;
  }
  else
  {
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _NDIS_GUID **))CxBlockFromMiniport->Chars.EvtCxGetWmiEventGuid)(
               *(_QWORD *)(v14 + 24),
               a4,
               &v33);
    v15 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    pNdisGuidMap = v33;
    v12 = v35;
    v8 = a3;
LABEL_13:
    if ( pNdisGuidMap )
    {
      v18 = pNdisGuidMap->Flags;
      if ( v18 < 0 && (v8->Flags & 1) == 0 )
      {
        v19 = 0LL;
        v20 = Src;
        if ( Src )
        {
          v19 = Size;
        }
        v21 = v19 + 4;
        if ( (v18 & 0x10) == 0 )
        {
          v21 = v19;
        }
        v22 = v21;
        if ( (v18 & 0x200) != 0 )
        {
          v23 = a1->MiniportName.Length + 46;
        }
        else
        {
          if ( !v12 )
          {
            goto LABEL_25;
          }
          v23 = a1->MiniportName.Length + 2;
        }
        v22 = v21 + v23;
LABEL_25:
        ndisSetupWmiNode(a1, a2, v22, (__int128 *)pNdisGuidMap, (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
        v25 = WnodeEventItem;
        if ( WnodeEventItem )
        {
          v27 = v33;
          v28 = (unsigned int *)((char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14));
          if ( (v33->Flags & 0x200) != 0 )
          {
            *v28 = v22 - 4;
            v29 = v28 + 1;
            *v29 = 2621699;
            v29[1] = a1->IfIndex;
            *((_QWORD *)v29 + 1) = a1->NetLuid.Value;
            v29[6] = a3->PortNumber;
            if ( a3->DestinationHandle == &ndisIntReqWmi )
            {
              *((_QWORD *)v29 + 2) = a3->RequestId;
            }
            p_Buffer = &a1->MiniportName.Buffer;
            v29[7] = a1->MiniportName.Length;
            v29[8] = v21 + 40;
            memmove((char *)v29 + v21 + 40, a1->MiniportName.Buffer, a1->MiniportName.Length);
            v27 = v33;
            v28 = v29 + 10;
          }
          else
          {
            p_Buffer = &a1->MiniportName.Buffer;
          }
          v31 = v27->Flags;
          if ( (_DWORD)v19 )
          {
            if ( (v31 & 0x10) != 0 )
            {
              *v28++ = (unsigned int)v19 / v27->Size;
            }
            else if ( a4 == 1073807384 && (a3->Flags & 4) != 0 )
            {
              v32 = 3;
              v20 = &v32;
              v19 = 4LL;
              p_Buffer = &a1->MiniportName.Buffer;
            }
            memmove(v28, v20, v19);
            v28 = (unsigned int *)((char *)v28 + v19);
          }
          else if ( (v31 & 0x10) != 0 )
          {
            *v28++ = 0;
          }
          if ( v35 )
          {
            memmove(v28, *p_Buffer, a1->MiniportName.Length);
          }
          v26 = IoWMIWriteEvent(v25);
          if ( v26 >= 0 )
          {
            return (unsigned int)v26;
          }
        }
        else
        {
          v26 = STATUS_INSUFFICIENT_RESOURCES;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x18u,
            0x37u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1,
            v26);
        }
        if ( (byte_140123041 & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(v24, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v26, 3, 0);
        }
        if ( v25 )
        {
          ExFreePoolWithTag(v25, 0);
        }
        return (unsigned int)v26;
      }
    }
    return v15;
  }
}
